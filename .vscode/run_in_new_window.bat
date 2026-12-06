@echo off
rem 在独立的 cmd 窗口里运行 exe：窗口不随程序结束而关闭
chcp 65001 >nul
if "%~1"=="" (
  echo No exe path given.
  pause
  exit /b 1
)
start "" cmd /k "chcp 65001 >nul & ""%~1"""
