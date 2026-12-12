#pragma once
#include "core/SharedPtr.h"
#include "MenuSheetView.h"
#include "romBrowser/IRomBrowserController.h"

class MaterialColorScheme;
class IFontRepository;

/// @brief The Game Actions sheet: Save and Attributes.
class GameActionsBottomSheetView : public MenuSheetView
{
    SHARED_ONLY(GameActionsBottomSheetView)

public:
    void Activate(int index) override;

protected:
    void Close() override;

private:
    enum Item
    {
        ITEM_SAVE = 0,
        ITEM_ATTRIBUTES,
        ITEM_COUNT
    };

    IRomBrowserController* _romBrowserController;

    GameActionsBottomSheetView(IRomBrowserController* romBrowserController,
        const MaterialColorScheme* materialColorScheme,
        const IFontRepository* fontRepository);
};
