#---------------------------------------------------------------------------------
# RiiPlay Wii application
#---------------------------------------------------------------------------------

TARGET      := boot
BUILD       := build
SOURCES     := source
DATA        := data
INCLUDES    := include

# Wii / Broadway compiler settings.
CFLAGS      := -g -O2 -Wall -Wextra -Wno-unused-parameter
CXXFLAGS    := $(CFLAGS) -std=gnu++17
LDFLAGS     := -g $(MACHDEP) -Wl,-Map,$(notdir $@).map

# Keep libogc last in the link list.
LIBS        := -lwiiuse -lbte -lfat -logc

include $(DEVKITPPC)/wii_rules
