ZEROCLIENT_MENU_VERSION = 1.0
ZEROCLIENT_MENU_SITE = $(TOPDIR)/package/zeroclient-menu
ZEROCLIENT_MENU_SITE_METHOD = local
ZEROCLIENT_MENU_DEPENDENCIES =

# Build command
define ZEROCLIENT_MENU_BUILD_CMDS
	$(TARGET_CXX) $(ZEROCLIENT_MENU_SITE)/menu.cpp -o $(TARGET_DIR)/usr/bin/menu
endef

# Install command
define ZEROCLIENT_MENU_INSTALL_TARGET_CMDS
	$(INSTALL) -D -m 0755 $(ZEROCLIENT_MENU_SITE)/menu.cpp $(TARGET_DIR)/usr/bin/menu
endef

$(eval $(generic-package))
