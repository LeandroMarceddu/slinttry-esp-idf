// This file is auto-generated
#pragma once
#include <array>
#include <limits>
#include <slint.h>
static_assert(1 == SLINT_VERSION_MAJOR && 14 == SLINT_VERSION_MINOR && 1 == SLINT_VERSION_PATCH, "This file was generated with Slint compiler version 1.14.1, but the Slint library used is " SLINT_VERSION_STRING ". The version numbers must match exactly.");
class AppWindow;

class SharedGlobals;

class AboutSlint_root_1;

class AboutSlint_root_1 {
    public:
    slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    slint::private_api::Property<float> root_1_height;
    slint::private_api::Property<slint::SharedVector<float>> root_1_i_layout_2_layout_cache;
    slint::private_api::Property<slint::private_api::LayoutInfo> root_1_i_layout_2_layoutinfo_h;
    slint::private_api::Property<slint::private_api::LayoutInfo> root_1_i_layout_2_layoutinfo_v;
    slint::private_api::Property<slint::private_api::LayoutInfo> root_1_layoutinfo_h;
    slint::private_api::Property<slint::private_api::LayoutInfo> root_1_layoutinfo_v;
    slint::private_api::Property<float> root_1_width;
    slint::private_api::Property<float> root_1_x;
    slint::private_api::Property<float> root_1_y;
    slint::cbindgen_private::Empty root_1 = {};
    slint::cbindgen_private::ImageItem image_3 = {};
    slint::cbindgen_private::SimpleText text_4 = {};
    auto init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>;
    auto accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto element_infos (uint32_t index) const -> std::optional<slint::SharedString>;
};

class FluentPalette_10 {
    public:
    slint::private_api::Property<slint::Brush> background;
    slint::private_api::Property<slint::cbindgen_private::ColorScheme> color_scheme;
    slint::private_api::Property<bool> dark_color_scheme;
    slint::private_api::Property<slint::Brush> foreground;
    FluentPalette_10 (const class SharedGlobals *globals);
    private:
    auto init () -> void;
    const class SharedGlobals* globals;
    friend class SharedGlobals;
};

class SharedGlobals {
    public:
    std::optional<slint::Window> m_window;
    slint::cbindgen_private::ItemTreeWeak root_weak;
    auto window () const -> slint::Window&{
        auto self = const_cast<SharedGlobals *>(this);
        if (!self->m_window.has_value()) {
           auto &window = self->m_window.emplace(slint::private_api::WindowAdapterRc());
           window.window_handle().set_component(self->root_weak);
        }
        return *self->m_window;
    }
    std::shared_ptr<FluentPalette_10> global_FluentPalette_10 = std::make_shared<FluentPalette_10>(this);
    SharedGlobals (){
        global_FluentPalette_10->init();
    }
};

class AppWindow {
    SharedGlobals m_globals;
    public:
    slint::cbindgen_private::ItemTreeWeak self_weak;
    private:
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    slint::private_api::Property<slint::SharedVector<float>> root_5_empty_6_layout_cache;
    slint::private_api::Property<slint::private_api::LayoutInfo> root_5_empty_6_layoutinfo_h;
    slint::private_api::Property<slint::private_api::LayoutInfo> root_5_empty_6_layoutinfo_v;
    slint::private_api::Property<slint::private_api::LayoutInfo> root_5_layoutinfo_h;
    slint::private_api::Property<slint::private_api::LayoutInfo> root_5_layoutinfo_v;
    AboutSlint_root_1 aboutslint_7;
    slint::cbindgen_private::WindowItem root_5 = {};
    slint::cbindgen_private::SimpleText text_8 = {};
    auto init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>;
    auto accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto element_infos (uint32_t index) const -> std::optional<slint::SharedString>;
    static auto visit_children (slint::private_api::ItemTreeRef component, intptr_t index, slint::private_api::TraversalOrder order, slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (slint::private_api::ItemTreeRef component, uint32_t index) -> slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (slint::private_api::ItemTreeRef) -> slint::cbindgen_private::Slice<slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] const slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> slint::cbindgen_private::Slice<slint::private_api::ItemTreeNode>;
    static auto item_array () -> const slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] slint::private_api::ItemTreeRef component, slint::cbindgen_private::Orientation o) -> slint::cbindgen_private::LayoutInfo;
    static auto item_geometry ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index, slint::cbindgen_private::AccessibleStringProperty what, slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index, const slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] slint::SharedString *result) -> bool;
    static auto window_adapter (slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, slint::cbindgen_private::Option<slint::private_api::WindowAdapterRc>* result) -> void;
    public:
    static const slint::private_api::ItemTreeVTable static_vtable;
    static auto create () -> slint::ComponentHandle<AppWindow>;
    ~AppWindow ();
    auto show () -> void;
    auto hide () -> void;
    auto window () const -> slint::Window&;
    auto run () -> void;
    friend class FluentPalette_10;
    friend class vtable::VRc<slint::private_api::ItemTreeVTable, AppWindow>;
    friend class slint::private_api::WindowAdapterRc;
};

extern const uint8_t slint_embedded_resource_2_family_name[9];

extern const slint::cbindgen_private::CharacterMapEntry slint_embedded_resource_2_charmap[95];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_0[56];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_1[35];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_2[32];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_3[40];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_4[32];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_5[16];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_6[80];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_7[56];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_8[24];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_9[56];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_10[30];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_11[30];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_12[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_13[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_14[18];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_15[6];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_16[40];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_17[42];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_18[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_19[0];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_20[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_21[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_22[33];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_23[35];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_24[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_25[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_26[35];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_27[16];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_28[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_29[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_30[18];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_31[81];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_32[6];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_33[72];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_34[63];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_35[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_36[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_37[56];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_38[63];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_39[45];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_40[22];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_41[42];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_42[36];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_43[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_44[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_45[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_46[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_47[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_48[24];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_49[14];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_50[36];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_51[24];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_52[72];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_53[30];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_54[30];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_55[18];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_56[12];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_57[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_58[30];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_59[40];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_60[36];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_61[56];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_62[36];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_63[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_64[36];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_65[42];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_66[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_67[36];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_68[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_69[56];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_70[40];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_71[32];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_72[56];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_73[16];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_74[40];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_75[30];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_76[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_77[32];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_78[80];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_79[72];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_80[30];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_81[32];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_82[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_83[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_84[8];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_85[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_86[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_87[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_88[40];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_89[48];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_90[63];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_91[54];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_92[72];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_93[8];

extern const uint8_t slint_embedded_resource_2_gs_0_gd_94[16];

extern const slint::cbindgen_private::BitmapGlyph slint_embedded_resource_2_glyphset_0[95];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_0[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_1[48];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_2[45];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_3[45];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_4[36];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_5[20];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_6[108];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_7[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_8[36];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_9[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_10[33];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_11[44];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_12[60];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_13[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_14[21];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_15[8];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_16[45];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_17[56];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_18[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_19[0];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_20[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_21[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_22[48];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_23[48];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_24[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_25[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_26[48];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_27[27];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_28[77];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_29[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_30[30];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_31[121];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_32[9];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_33[90];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_34[80];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_35[72];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_36[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_37[72];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_38[80];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_39[50];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_40[26];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_41[56];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_42[49];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_43[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_44[66];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_45[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_46[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_47[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_48[28];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_49[24];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_50[49];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_51[27];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_52[90];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_53[44];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_54[49];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_55[28];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_56[7];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_57[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_58[48];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_59[55];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_60[49];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_61[72];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_62[42];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_63[60];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_64[42];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_65[56];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_66[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_67[49];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_68[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_69[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_70[44];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_71[45];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_72[72];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_73[27];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_74[55];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_75[49];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_76[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_77[50];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_78[108];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_79[81];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_80[42];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_81[45];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_82[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_83[77];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_84[8];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_85[54];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_86[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_87[60];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_88[45];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_89[63];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_90[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_91[70];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_92[100];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_93[12];

extern const uint8_t slint_embedded_resource_2_gs_1_gd_94[20];

extern const slint::cbindgen_private::BitmapGlyph slint_embedded_resource_2_glyphset_1[95];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_0[143];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_1[99];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_2[91];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_3[104];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_4[78];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_5[42];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_6[221];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_7[143];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_8[78];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_9[130];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_10[80];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_11[80];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_12[126];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_13[140];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_14[30];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_15[12];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_16[104];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_17[110];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_18[130];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_19[0];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_20[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_21[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_22[95];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_23[99];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_24[130];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_25[143];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_26[88];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_27[42];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_28[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_29[140];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_30[42];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_31[225];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_32[12];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_33[210];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_34[165];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_35[143];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_36[130];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_37[156];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_38[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_39[120];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_40[38];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_41[99];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_42[100];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_43[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_44[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_45[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_46[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_47[126];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_48[70];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_49[33];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_50[90];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_51[48];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_52[180];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_53[80];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_54[100];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_55[54];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_56[20];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_57[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_58[102];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_59[112];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_60[100];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_61[156];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_62[90];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_63[126];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_64[90];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_65[110];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_66[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_67[90];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_68[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_69[143];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_70[80];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_71[91];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_72[156];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_73[52];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_74[112];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_75[90];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_76[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_77[98];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_78[216];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_79[182];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_80[80];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_81[91];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_82[143];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_83[144];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_84[10];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_85[117];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_86[130];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_87[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_88[104];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_89[130];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_90[154];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_91[150];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_92[225];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_93[24];

extern const uint8_t slint_embedded_resource_2_gs_2_gd_94[30];

extern const slint::cbindgen_private::BitmapGlyph slint_embedded_resource_2_glyphset_2[95];

extern const slint::cbindgen_private::BitmapGlyphs slint_embedded_resource_2_glyphsets[3];

extern const slint::cbindgen_private::BitmapFont slint_embedded_resource_2;

extern const uint8_t slint_embedded_resource_0_data[82256];

extern const slint::cbindgen_private::types::StaticTexture slint_embedded_resource_0_texture;

extern const slint::cbindgen_private::types::StaticTextures slint_embedded_resource_0;

extern const uint8_t slint_embedded_resource_1_data[82256];

extern const slint::cbindgen_private::types::StaticTexture slint_embedded_resource_1_texture;

extern const slint::cbindgen_private::types::StaticTextures slint_embedded_resource_1;
