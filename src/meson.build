src_inc = include_directories('.')

libasynch_sources = files(
  'advance.c',
  'asynch_interface.c',
  'blas.c',
  'comm.c',
  'compression.c',
  'config_gbl.c',
  'data_types.c',
  'date_manip.c',
  'db.c',
  'forcings.c',
  'forcings_io.c',
  'io.c',
  'misc.c',
  'outputs.c',
  'partition.c',
  'processdata.c',
  'riversys.c',
  'rksteppers.c',
  'sort.c',
  'system.c',
  'models/check_consistency.c',
  'models/output_constraints.c',
  'models/check_state.c',
  'models/definitions.c',
  'models/equations.c',
  'solvers/dopri5_dense.c',
  'solvers/lagrange.c',
  'solvers/radau.c',
  'solvers/rk3_2_dense.c',
  'solvers/rk4_3_dense.c',
  'steppers/explicit.c',
  'steppers/explicit_index1.c',
  'steppers/explicit_index1_dam.c',
  'steppers/forced.c',
)

if petsc_dep.found()
  libasynch_sources += files(
    'assim/ancillary.c',
    'assim/linear_least_squares.c',
    'assim/models.c',
  )
endif

libasynch = static_library(
  'asynch',
  libasynch_sources,
  include_directories : [src_inc, config_inc],
  dependencies : [
    zlib_dep,
    hdf5_dep,
    pq_dep,
    metis_dep,
    petsc_dep,
    blas_dep,
    lapack_dep,
    m_dep,
  ],
  install : true)

asynch_exe = executable(
  'asynch',
  ['optparse.c', 'asynch_cli.c'],
  include_directories : [src_inc, config_inc],
  link_with : libasynch,
  dependencies : [
    zlib_dep,
    hdf5_dep,
    pq_dep,
    metis_dep,
    blas_dep,
    lapack_dep,
    m_dep,
  ],
  install : true)

if petsc_dep.found()
  assim_exe = executable(
    'assim',
    ['optparse.c', 'assim_cli.c'],
    include_directories : [src_inc, config_inc],
    link_with : libasynch,
    dependencies : [
      zlib_dep,
      hdf5_dep,
      pq_dep,
      metis_dep,
      petsc_dep,
      blas_dep,
      lapack_dep,
      m_dep,
    ],
    install : true)
endif

install_headers(
  'structs.h',
  'structs_fwd.h',
  'asynch_interface.h')
