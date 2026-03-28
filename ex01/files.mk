override SRC_DIR := srcs

override FILES_SRC := \
	main \
	Span \

override SRCS := $(addprefix $(SRC_DIR)/, $(addsuffix .cpp, $(FILES_SRC)))
