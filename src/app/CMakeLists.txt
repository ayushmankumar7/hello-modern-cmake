add_executable(hello_app
    main.cpp
)

target_link_libraries(hello_app PRIVATE greeter::greeter)
