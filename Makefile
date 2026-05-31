.PHONY: help test-c check-c format-c clean

help:
	@echo "Available targets:"
	@echo "  make test-c    - Run all C problem tests"
	@echo "  make check-c   - Run C checks"
	@echo "  make format-c  - Format all C files"
	@echo "  make clean     - Clean all build artifacts"

test-c:
	./scripts/run_c_tests.sh

check-c:
	./scripts/check_all.sh

format-c:
	./scripts/format_all.sh

clean:
	find . -name build -type d -exec rm -rf {} + 2>/dev/null || true
	find . -name "*.o" -delete 2>/dev/null || true
