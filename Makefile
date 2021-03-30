all:
	@make --no-print-directory -C analyse/ clean
	@make --no-print-directory -C analyse/
	@make --no-print-directory -C analyse/ test
