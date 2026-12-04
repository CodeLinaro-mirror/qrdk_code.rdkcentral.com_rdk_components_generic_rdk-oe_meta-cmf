DEPENDS:remove = "mountutils"
DEPENDS:remove = "ssacpc"

DEPENDS:append = " rdk-logger"

EXTRA_OECONF:remove = "--enable-cspcrdkconfig"

do_install:append() {
           install -d ${D}/${bindir}
           install -d ${D}${libdir}
           install -d ${D}${includedir}
           install -m 0755 ${S}/RdkConfigApi/include/rdkconfig.h ${D}${includedir}/
           install -m 0644 RdkConfigApi/src/librdkconfig.a ${D}${libdir}
           install -m 0755 RdkConfigApi/src/GetConfigFile ${D}/${bindir}/
}
