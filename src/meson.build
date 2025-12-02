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

libasynch = static_library(
  'asynch',
  libasynch_sources,
  include_directories : [src_inc, config_inc],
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

asynch_new_exe = executable(
  'asynch_new',
  ['optparse.c', 'asynch_new.c'],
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

install_headers(
  'structs.h',
  'structs_fwd.h',
  'asynch_interface.h')
