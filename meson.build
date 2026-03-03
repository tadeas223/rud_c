project('rud', 'c', default_options: ['c_std=c23'])

sources = []
incl_dirs = include_directories('include')

subdir('src')

executable('main', sources, include_directories: incl_dirs)
