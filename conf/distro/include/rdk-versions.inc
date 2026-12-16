#
# root location of Generic RDK components
RDK_GENERIC_ROOT_SVN ?= "svn5.teamccp.com/svn/rdk/components/generic"
RDK_GIT ?= "gerrit.teamccp.com"
RDK_GIT_PROTOCOL ?= "https"
RDK_GENERIC_ROOT_GIT ?= "git://${RDK_GIT}/rdk/components/generic"
RDK_COMPONENTS_ROOT_GIT ?= "git://${RDK_GIT}/rdk/components"
RDKB_COMPONENTS_ROOT_GIT ?= "git://${RDK_GIT}/rdk/rdkb/components"
RDKB_CCSP_ROOT_GIT ?= "git://${RDK_GIT}/rdk/rdkb/components/opensource/ccsp"
RDK_GIT_BRANCH ?= "rdkb-test-release-wrynose"
CCSP_GIT_BRANCH ?= "rdkb-test-release-wrynose"
PROJECT_BRANCH ?= "default"

CMF_GIT_ROOT ?= "git://code.rdkcentral.com/r"
CMF_GITHUB_ROOT ?= "git://github.com/rdkcentral"
CMF_GIT_PROTOCOL ?= "https"
CMF_RDK_COMPONENTS_ROOT_GIT ?= "${CMF_GIT_ROOT}/rdk/components"
CMF_RDKB_COMPONENTS_ROOT_GIT ?= "${CMF_GIT_ROOT}/rdkb/components"
CMF_RDKB_CCSP_ROOT_GIT ?= "${CMF_RDKB_COMPONENTS_ROOT_GIT}/opensource/ccsp"


CMF_GIT_BRANCH ?= "rdkb-test-release-wrynose"
CMF_GIT_DEVELOP_BRANCH ?= "rdkb-test-release-wrynose"
CMF_GIT_MAIN_BRANCH ?= "rdkb-test-release-wrynose"
CMF_GIT_MASTER_BRANCH ?= "rdkb-test-release-wrynose"
CMF_GITHUB_MAIN_BRANCH ?= "rdkb-test-release-wrynose"
CMF_GITHUB_MASTER_BRANCH ?= "rdkb-test-release-wrynose"
CMF_GITHUB_RELEASE_BRANCH ?= "rdkb-test-release-wrynose"
CMF_GITHUB_STABLE2_BRANCH ?= "rdkb-test-release-wrynose2"
CMF_GITHUB_RBUS_BRANCH ?= "rdkb-test-release-wrynose"
PROJECT_BRANCH = "rdkb-test-release-wrynose"

RDK_RELEASE ?= "rdkb-test-release-wrynose"
RELEASE_VERSION = "${@time.strftime("${RDK_RELEASE}.%m.%d.%y",time.gmtime())}"
