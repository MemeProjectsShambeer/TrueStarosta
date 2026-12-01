cmake_minimum_required (VERSION 3.15) # 3.15+ нужен для свойства MSVC_RUNTIME_LIBRARY

# Включение горячей перезагрузки для компиляторов MSVC, если поддерживается.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("CMakeProject1")

# Предпочитать статические библиотеки (.lib) при подключении зависимостей
set(BUILD_SHARED_LIBS OFF)

# Добавьте источник в исполняемый файл этого проекта.
add_executable (CMakeProject1 "CMakeProject1.cpp" "CMakeProject1.h")

set_property(TARGET CMakeProject1 PROPERTY CXX_STANDARD 20)

# Статическая линковка рантайма MSVC (/MT для Release, /MTd для Debug)
if (MSVC)
  set_property(TARGET CMakeProject1 PROPERTY
    MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
endif()
