add_executable(Sandbox Src/SandboxApp.cpp)

target_link_libraries(Sandbox PRIVATE Engine)

add_custom_command(TARGET Sandbox POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${CMAKE_SOURCE_DIR}/Engine/Src/Engine/Renderer/Data/Assets"
        "$<TARGET_FILE_DIR:Sandbox>/Assets"
)