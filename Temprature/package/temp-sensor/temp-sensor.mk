
################################################################################
#
# temp-sensor
#
################################################################################

TEMP_SENSOR_VERSION = 1.0
TEMP_SENSOR_SITE = $(BR2_EXTERNAL_MYBOARD_PATH)/package/temp-sensor/src
TEMP_SENSOR_SITE_METHOD = local

TEMP_SENSOR_LICENSE = GPL-2.0

$(eval $(kernel-module))
$(eval $(generic-package))
