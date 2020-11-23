progress_file = "Scope-progress.md"

all:
	@make -C analyse/
	@echo "# Scope coverage" > $(progress_file)
	@echo "" >> $(progress_file)
	@echo "| What | Total | In Scope | % complete |" >> $(progress_file)
	@echo "| ---- | ----- | -------- | ---------- |" >> $(progress_file)
	@./analyse/analyse Scope-configuration.md "Configuration" >> $(progress_file)
	@./analyse/analyse Scope-theme-specification.md "Theme specification" >> $(progress_file)
	@./analyse/analyse Scope-actions.md "Actions" >> $(progress_file)
