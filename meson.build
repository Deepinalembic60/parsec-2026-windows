project('parsec_2026', 'c', version : '2026.11.23', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('threads')]

executable('parsec_2026', 'bin/main.c', 'src/input.c', 'src/events.c', 'src/playlist.c', dependencies : deps, install : true)
