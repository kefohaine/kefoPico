#include "common.h"
#include "themes/material/MaterialColorScheme.h"
#include "themes/IFontRepository.h"
#include "checkMarker.h"
#include "gameCardIcon.h"
#include "i18n/I18n.h"
#include "GameActionsBottomSheetView.h"

GameActionsBottomSheetView::GameActionsBottomSheetView(
    IRomBrowserController* romBrowserController,
    const MaterialColorScheme* materialColorScheme,
    const IFontRepository* fontRepository)
    : MenuSheetView(I18n::Get(Str::GameActions), materialColorScheme, fontRepository,
        DefaultGeometry())
    , _romBrowserController(romBrowserController)
{
    static const Icon kAttributesIcon = { checkMarkerTiles, checkMarkerTilesLen };
    static const Icon kSaveIcon = { gameCardIconTiles, gameCardIconTilesLen };
    AddItem(I18n::Get(Str::Save), nullptr, MenuItemView::Layout::Menu, &kSaveIcon);
    AddItem(I18n::Get(Str::Attributes), nullptr, MenuItemView::Layout::Menu, &kAttributesIcon);
    GetItem(ITEM_SAVE)->SetPlaysNavigationCue(true);
    GetItem(ITEM_ATTRIBUTES)->SetPlaysNavigationCue(true);
}

void GameActionsBottomSheetView::Activate(int index)
{
    if (index == ITEM_SAVE)
        _romBrowserController->ShowSave(_romBrowserController->GetTriggerFileInfo());
    else if (index == ITEM_ATTRIBUTES)
        _romBrowserController->ShowAttributes(_romBrowserController->GetTriggerFileInfo());
}

void GameActionsBottomSheetView::Close()
{
    _romBrowserController->HideGameActions();
}
