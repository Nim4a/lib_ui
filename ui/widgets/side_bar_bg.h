// ToolGram: runtime override for the left sidebar (folder bar) background.
#pragma once

#include <QColor>

// Returns an invalid QColor by default (meaning "use the theme color").
// When set, SideBarButton paints its (non-active) background with this color.
QColor ToolGramSideBarBg();
void SetToolGramSideBarBg(const QColor &color);
