Библиотека математических функций на C++

### Сборка библиотеки отдельно
`cmake -S . -B build`\
`cmake --build build`

### Использование через FetchContent
```
include(FetchContent)

FetchContent_Declare(
    mathlib
    GIT_REPOSITORY https://github.com/SemenutaEgor/mathlib.git
    GIT_TAG <tag>
)

FetchContent_MakeAvailable(mathlib)

target_link_libraries(your_target
    PRIVATE
        mathlib
)
```
