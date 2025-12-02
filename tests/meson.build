test_inc = include_directories('..')

if check_dep.found()
  check_asynch_exe = executable(
    'check_asynch',
    'check_asynch.c',
    include_directories : [test_inc, config_inc],
    link_with : libasynch,
    dependencies : [check_dep],
    install : false)

  test('check_asynch', check_asynch_exe)
endif

