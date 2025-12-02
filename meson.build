project('asynch', 'c',
  version: '1.4.3',
  default_options: ['c_std=c99'])

cc = meson.get_compiler('c')

config = configuration_data()

# Package metadata (mirrors config_msvc.h / autotools)
config.set_quoted('PACKAGE_NAME', 'asynch')
config.set_quoted('PACKAGE_TARNAME', 'asynch')
config.set_quoted('PACKAGE_VERSION', meson.project_version())
config.set_quoted('PACKAGE_STRING', 'asynch ' + meson.project_version())
config.set_quoted('PACKAGE_BUGREPORT', 'andre-zanchetta@uiowa.edu')

# Default build information – kept simple for now
config.set_quoted('OS_VERSION', 'Not specified')
config.set_quoted('CC_VERSION', 'Not specified')
config.set_quoted('HDF5_VERSION', 'Not specified')
config.set_quoted('SZ_VERSION', 'Not specified')
config.set_quoted('ZL_VERSION', 'Not specified')
config.set_quoted('PQ_VERSION', 'Not specified')

# Optional third‑party libraries
zlib_dep   = dependency('zlib', required : true)
hdf5_dep   = dependency('hdf5', required : true)
pq_dep     = dependency('libpq', required : true)

# Try pkg-config/CMake for METIS first, then fall back to plain -lmetis.
metis_dep  = dependency('metis', required : false)
if not metis_dep.found()
  metis_dep = cc.find_library('metis', required : true)
endif

# PETSc and Check are optional
petsc_dep  = dependency('petsc', required : false)
check_dep  = dependency('check', required : false)

# BLAS / LAPACK are required
blas_dep   = dependency('blas', required : true)
lapack_dep = dependency('lapack', required : true)
m_dep      = cc.find_library('m', required : false)

if zlib_dep.found()
  config.set('HAVE_LIBZ', 1)
endif

if hdf5_dep.found()
  config.set('HAVE_HDF5', 1)
endif

if pq_dep.found()
  config.set('HAVE_POSTGRESQL', 1)
endif

if metis_dep.found()
  config.set('HAVE_METIS', 1)
endif

if petsc_dep.found()
  config.set('HAVE_PETSC', 1)
endif

# MPI is a hard requirement; rely on system MPI toolchain/libs.
config.set('HAVE_MPI', 1)

configure_file(
  output: 'config.h',
  configuration: config)

config_inc = include_directories('.') # for generated config.h

subdir('src')
subdir('tests')
subdir('tools')
