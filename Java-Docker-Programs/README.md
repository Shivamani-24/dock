# Java Programs Using Docker

This archive contains the three Java practical programs:

1. Parameterized constructor: accepts two integers and displays their addition and multiplication.
2. Palindrome: accepts an integer and checks whether it reads the same backwards.
3. Single inheritance: demonstrates a `Child` class inheriting methods from a `Parent` class.

Each experiment has its own `App.java` and `Dockerfile`. Docker compiles the Java source while building the image and runs the compiled program when the container starts.

## Requirements

- Docker Desktop installed and running
- Windows PowerShell or Command Prompt (the commands below work in either)

## Experiment 21: Parameterized constructor

```powershell
cd 21-Parameterized-Constructor
docker build -t parameterized-constructor .
docker run -it --rm parameterized-constructor
```

Example input: `10` and `5`.

Expected output:

```text
Addition: 15
Multiplication: 50
```

## Experiment 22: Palindrome

```powershell
cd ..\22-Palindrome
docker build -t java-palindrome .
docker run -it --rm java-palindrome
```

Example input: `121`.

Expected output:

```text
121 is a Palindrome.
```

Try `123` to see the not-a-palindrome result.

## Experiment 23: Single inheritance

```powershell
cd ..\23-Single-Inheritance
docker build -t single-inheritance .
docker run --rm single-inheritance
```

Expected output:

```text
This is the Parent class.
This is the Child class.
```

## Notes

- Run each `docker build` command from the folder containing that experiment's `Dockerfile` and `App.java`.
- `-it` keeps the terminal connected so you can type input into the parameterized-constructor and palindrome programs.
- `--rm` automatically removes the container after the program finishes. It does not remove the Docker image.
- If you rebuild an image after changing the Java source, run the corresponding `docker build` command again.
