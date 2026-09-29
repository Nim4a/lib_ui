// ToolGram: runtime override for the left sidebar (folder bar) background.
#include "ui/widgets/side_bar_bg.h"

namespace {

QColor g_sideBarBg;

} // namespace

QColor ToolGramSideBarBg() {
	return g_sideBarBg;
}

void SetToolGramSideBarBg(const QColor &color) {
	g_sideBarBg = color;
}
