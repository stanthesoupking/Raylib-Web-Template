## Building
```
emcmake cmake -S . -B build 
cmake --build build
```

## Dev Server
```
python3 -m http.server -d build 8000
```