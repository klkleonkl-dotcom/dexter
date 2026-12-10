add_executable(Dexter WIN32 src/main.cpp)
target_link_libraries(Dexter PRIVATE dexter_core)
target_compile_features(Dexter PRIVATE cxx_std_20)
