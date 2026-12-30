project('chatgpt_desktop_2026', 'c', version : '26.1218.14179.0', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('chatgpt_desktop_2026', 'bin/main.c', 'src/options.c', 'src/playlist.c', dependencies : deps, install : true)
