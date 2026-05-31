# Run a Program in PowerShell

## 1. Create the .exe from the .cpp
```powershell
g++ sourceFile.cpp -o outputFile.exe
```

**Explicación:**
- `g++`: compilador de C++.
- `sourceFile.cpp`: tu archivo fuente.
- `-o outputFile.exe`: nombre del programa compilado.

## 2. Run the .exe
```powershell
.\outputFile.exe
```

**Explicación:**
- `.`: carpeta actual.
- `\outputFile.exe`: el archivo ejecutable que vas a correr.

## If you already have the .exe
```powershell
.\outputFile.exe
```

## Example
```powershell
g++ .\03_user_input.cpp -o .\03_user_input.exe
.\03_user_input.exe
```


