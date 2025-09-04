include $(DEVKITARM)/3ds_rules

TARGET    := neoishop
BUILD     := build
SOURCES   := source
INCLUDES  := include
DATA      := data

APP_TITLE       := Neo iShop
APP_DESCRIPTION := 3DSX Console
APP_AUTHOR      := Liam

LIBS      := -lctru -lm

all: $(TARGET).3dsx

clean:
	@rm -rf $(BUILD) $(TARGET).3dsx $(TARGET).elf
