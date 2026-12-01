FILESEXTRAPATHS:prepend:= "${THISDIR}/files:"

SRC_URI:remove = "git://github.com/xmidt-org/wdmp-c.git;protocol=https;nobranch=1"
SRC_URI += "git://github.com/xmidt-org/wdmp-c.git;protocol=https;branch=master"
SRC_URI += "file://wdmp-c.patch"
