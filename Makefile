progress_file = "Roadmap-progress.md"

all:
	@make -C analyse/
	@echo "# Scope coverage" > $(progress_file)
	@echo "" >> $(progress_file)
	@echo "| What | Total | In Scope | % complete |" >> $(progress_file)
	@echo "| ---- | ----- | -------- | ---------- |" >> $(progress_file)
	@./analyse/analyse Roadmap-configuration.md "Configuration" >> $(progress_file)
	@./analyse/analyse Roadmap-theme-specification.md "Theme specification" >> $(progress_file)
	@./analyse/analyse Roadmap-actions.md "Actions" >> $(progress_file)
