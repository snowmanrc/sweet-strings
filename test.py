from pathlib import Path
import subprocess, sys


def main():

	test_dir = Path(__file__).parent / "tests"
	assert test_dir.exists()

	build_dir = Path(__file__).parent / "build"
	if not build_dir.exists(): build_dir.mkdir()

	tests: list[Path] = []

	print(f" * Scanning tests directory")

	for file in test_dir.iterdir():
		if not file.name.endswith(".c"): continue
		if not file.is_file(): continue
		tests.append(file)

	tests.sort()
	width = len(str(len(tests)))

	print(f" * Starting test run")

	for i, test in enumerate(tests):
		out = build_dir / (test.name.removesuffix(".c")) 

		counter = f"[ {i+1:>{width}}/{len(tests)} ]"
		print(f" {counter:<10} Running test: {test.name}")

		process = subprocess.run(
			f"gcc -g {str(test)} -o {str(out)}",
			shell=True,
			capture_output=True
		)

		if process.returncode != 0:
			print(f" ==> Test compilation failed")
			print(process.stderr)
			exit(1)
		
		process = subprocess.run(
			str(out),
			shell=True,
			capture_output=True
		)

		if process.returncode != 0:
			print(f" ==> Test failed")
			exit(1)

	print("* All tests passed")
		

if __name__ == "__main__":
	main()
		
