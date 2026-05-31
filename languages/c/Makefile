.PHONY: help test-all clean-all

help:
	@echo "C Training Makefile"
	@echo "  make test-all   - Run all problem tests"
	@echo "  make clean-all  - Clean all problem builds"

test-all:
	@for dir in problems/*/; do \
		if [ -f "$$dir/Makefile" ]; then \
			echo "=== Testing $$dir ==="; \
			$(MAKE) -C "$$dir" test || exit 1; \
		fi; \
	done
	@echo "All C tests passed."

clean-all:
	@for dir in problems/*/; do \
		if [ -f "$$dir/Makefile" ]; then \
			$(MAKE) -C "$$dir" clean; \
		fi; \
	done
