tools_inc = include_directories('..')

if pq_dep.found()
  asynch_createtables_exe = executable(
    'asynch_createtables',
    'createtables.c',
    include_directories : [tools_inc, config_inc],
    dependencies : [pq_dep],
    install : true)

  asynch_deletetables_exe = executable(
    'asynch_deletetables',
    'deletetables.c',
    include_directories : [tools_inc, config_inc],
    dependencies : [pq_dep],
    install : true)
endif

