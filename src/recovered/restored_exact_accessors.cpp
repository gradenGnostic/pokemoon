// Independently reconstructed simple named accessors for Pokemon Moon (EU v1.0).
// Implementations were written from the retail ARM disassembly and symbol
// metadata; each function is promoted only after exact byte verification
// against extracted/exefs/code.bin under the project compiler flags.
#include <stdint.h>

// App::TrainerPass::PlayData::SetStampPage (0x002C7A7C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002C7A7C
extern "C" void Accessor_002c7a7c(uint8_t* self, uint32_t value) __asm__("_ZN3App11TrainerPass8PlayData12SetStampPageEi");
extern "C" void Accessor_002c7a7c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x4) = value;
}
#endif

// App::Box::BoxAppSetup::SetOtherMessage (0x002C7E18, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002C7E18
extern "C" void Accessor_002c7e18(uint8_t* self, uint32_t value) __asm__("_ZN3App3Box11BoxAppSetup15SetOtherMessageEi");
extern "C" void Accessor_002c7e18(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x94) = value;
}
#endif

// App::Tool::MapManager::SetupPlayerSex (0x002C9B40, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002C9B40
extern "C" void Accessor_002c9b40(uint8_t* self, uint32_t value) __asm__("_ZN3App4Tool10MapManager14SetupPlayerSexEj");
extern "C" void Accessor_002c9b40(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x1ac) = value;
}
#endif

// App::Tool::TalkWindow::SetTimer (0x002CB73C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002CB73C
extern "C" void Accessor_002cb73c(uint8_t* self, uint32_t value) __asm__("_ZN3App4Tool10TalkWindow8SetTimerEi");
extern "C" void Accessor_002cb73c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0xb4) = value;
}
#endif

// App::Tool::NewPaneList::SetupInputMode (0x002CC1BC, multi_field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002CC1BC
extern "C" void Accessor_002cc1bc(uint8_t* self, uint32_t value1, uint32_t value2, uint32_t value3) __asm__("_ZN3App4Tool11NewPaneList14SetupInputModeEbbb");
extern "C" void Accessor_002cc1bc(uint8_t* self, uint32_t value1, uint32_t value2, uint32_t value3) {
    *reinterpret_cast<uint8_t*>(self + 0xd9) = static_cast<uint8_t>(value1);
    *reinterpret_cast<uint8_t*>(self + 0xda) = static_cast<uint8_t>(value2);
    *reinterpret_cast<uint8_t*>(self + 0xdb) = static_cast<uint8_t>(value3);
}
#endif

// App::Tool::NewPaneList::SetupInsertPane (0x002CC53C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002CC53C
extern "C" void Accessor_002cc53c(uint8_t* self, uint32_t value) __asm__("_ZN3App4Tool11NewPaneList15SetupInsertPaneEPN2nw3lyt4PaneE");
extern "C" void Accessor_002cc53c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0xbc) = value;
}
#endif

// App::Event::ShopBuyEvent::SetupHeap (0x002D4AE8, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002D4AE8
extern "C" void Accessor_002d4ae8(uint8_t* self, uint32_t value) __asm__("_ZN3App5Event12ShopBuyEvent9SetupHeapEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Accessor_002d4ae8(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x48) = value;
}
#endif

// App::PokeList::IntermediateData::SetParameter (0x002E0F40, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002E0F40
extern "C" void Accessor_002e0f40(uint8_t* self, uint32_t value) __asm__("_ZN3App8PokeList16IntermediateData12SetParameterEPN3pml9PokePartyE");
extern "C" void Accessor_002e0f40(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self) = value;
}
#endif

// app::ui::UIViewManager::SetTopPriorityUIView (0x002E71F4, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002E71F4
extern "C" void Accessor_002e71f4(uint8_t* self, uint32_t value) __asm__("_ZN3app2ui13UIViewManager20SetTopPriorityUIViewEPNS0_6UIViewE");
extern "C" void Accessor_002e71f4(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x80) = value;
}
#endif

// app::ui::UIView::SetLayoutTransferArea (0x002E78EC, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002E78EC
extern "C" void Accessor_002e78ec(uint8_t* self, uint32_t value) __asm__("_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE");
extern "C" void Accessor_002e78ec(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x74) = value;
}
#endif

// app::bag::PlayData::SetPocketPos (0x002E81A4, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002E81A4
extern "C" void Accessor_002e81a4(uint8_t* self, uint32_t value) __asm__("_ZN3app3bag8PlayData12SetPocketPosEj");
extern "C" void Accessor_002e81a4(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x20) = value;
}
#endif

// app::tool::MenuWindow::SetListener (0x002EA004, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002EA004
extern "C" void Accessor_002ea004(uint8_t* self, uint32_t value) __asm__("_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE");
extern "C" void Accessor_002ea004(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x154) = value;
}
#endif

// app::tool::PaneListView::SetListener (0x002EBBDC, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002EBBDC
extern "C" void Accessor_002ebbdc(uint8_t* self, uint32_t value) __asm__("_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE");
extern "C" void Accessor_002ebbdc(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x90) = value;
}
#endif

// gfl2::fs::BinLinkerAccessor::Initialize (0x00340F08, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00340F08
extern "C" void Accessor_00340f08(uint8_t* self, uint32_t value) __asm__("_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv");
extern "C" void Accessor_00340f08(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self) = value;
}
#endif

// gfl2::fs::BinLinkerAccessor::BinLinkerAccessor (0x00340F10, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00340F10
extern "C" void Accessor_00340f10(uint8_t* self, uint32_t value) __asm__("_ZN4gfl22fs17BinLinkerAccessorC1EPv");
extern "C" void Accessor_00340f10(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self) = value;
}
#endif

// print::HangulComposer::HangulComposer (0x003BFB94, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003BFB94
extern "C" void Accessor_003bfb94(uint8_t* self, uint32_t value) __asm__("_ZN5print14HangulComposerC1EPKN2nw4font4FontE");
extern "C" void Accessor_003bfb94(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self) = value;
}
#endif

// print::WordSet::SetWordSetLoader (0x003C15D4, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003C15D4
extern "C" void Accessor_003c15d4(uint8_t* self, uint32_t value) __asm__("_ZN5print7WordSet16SetWordSetLoaderEP13WordSetLoader");
extern "C" void Accessor_003c15d4(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x14) = value;
}
#endif

// NetApp::NBR::NBRNet::RegistRecvListener (0x003CF198, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003CF198
extern "C" void Accessor_003cf198(uint8_t* self, uint32_t value) __asm__("_ZN6NetApp3NBR6NBRNet18RegistRecvListenerEPNS0_18NBRNetRecvListenerE");
extern "C" void Accessor_003cf198(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0xc) = value;
}
#endif

// NetLib::P2P::P2pConnectionManager::RegistMigrationListener (0x003D6E6C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003D6E6C
extern "C" void Accessor_003d6e6c(uint8_t* self, uint32_t value) __asm__("_ZN6NetLib3P2P20P2pConnectionManager23RegistMigrationListenerEPNS0_30P2pConnectionMigrationListenerE");
extern "C" void Accessor_003d6e6c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x88) = value;
}
#endif

// NetLib::Pgl::PGLConnector::SetPGLConnectorListener (0x003D8C7C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003D8C7C
extern "C" void Accessor_003d8c7c(uint8_t* self, uint32_t value) __asm__("_ZN6NetLib3Pgl12PGLConnector23SetPGLConnectorListenerEPNS0_20PGLConnectorListenerE");
extern "C" void Accessor_003d8c7c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0xb54) = value;
}
#endif

// NetLib::Delivery::DeliveryManager::SetSerialCode (0x003E058C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003E058C
extern "C" void Accessor_003e058c(uint8_t* self, uint32_t value) __asm__("_ZN6NetLib8Delivery15DeliveryManager13SetSerialCodeEj");
extern "C" void Accessor_003e058c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x88) = value;
}
#endif

// NetLib::Delivery::DeliveryManager::SetRecvListener (0x003E0660, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003E0660
extern "C" void Accessor_003e0660(uint8_t* self, uint32_t value) __asm__("_ZN6NetLib8Delivery15DeliveryManager15SetRecvListenerEPNS0_20DeliveryRecvListenerE");
extern "C" void Accessor_003e0660(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x1c) = value;
}
#endif

// NetLib::Delivery::DeliveryManager::SetSendListener (0x003E0668, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003E0668
extern "C" void Accessor_003e0668(uint8_t* self, uint32_t value) __asm__("_ZN6NetLib8Delivery15DeliveryManager15SetSendListenerEPNS0_20DeliverySendListenerE");
extern "C" void Accessor_003e0668(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x18) = value;
}
#endif

// gflnet2::nex::NexMatchMakingClient::SetCommunityListener (0x003FD8BC, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003FD8BC
extern "C" void Accessor_003fd8bc(uint8_t* self, uint32_t value) __asm__("_ZN7gflnet23nex20NexMatchMakingClient20SetCommunityListenerEPNS0_20NexCommunityListenerE");
extern "C" void Accessor_003fd8bc(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x1c) = value;
}
#endif

// poke_3d::model::CharaModel::SetupRandomFuc (0x0040DD54, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0040DD54
extern "C" void Accessor_0040dd54(uint8_t* self, uint32_t value) __asm__("_ZN7poke_3d5model10CharaModel14SetupRandomFucEPFjjE");
extern "C" void Accessor_0040dd54(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x110) = value;
}
#endif

// poke_3d::model::PokemonModel::SetEnabledAmbientColor (0x004100F4, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004100F4
extern "C" void Accessor_004100f4(uint8_t* self, uint32_t value) __asm__("_ZN7poke_3d5model12PokemonModel22SetEnabledAmbientColorEi");
extern "C" void Accessor_004100f4(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x2cc) = value;
}
#endif

// poke_3d::model::CharaModelFactory::SetupRandomFunc (0x0041178C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0041178C
extern "C" void Accessor_0041178c(uint8_t* self, uint32_t value) __asm__("_ZN7poke_3d5model17CharaModelFactory15SetupRandomFuncEPFjjE");
extern "C" void Accessor_0041178c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x18) = value;
}
#endif

// poke_3d::model::BaseModel::GetWorldMatrix (0x00417504, nested_field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00417504
extern "C" uint8_t* Accessor_00417504(uint8_t* self) __asm__("_ZN7poke_3d5model9BaseModel14GetWorldMatrixEv");
extern "C" uint8_t* Accessor_00417504(uint8_t* self) {
    return *reinterpret_cast<uint8_t* const*>(self + 0x4) + 0x48;
}
#endif

// poke_3d::model::BaseModel::SetAnimationPackList (0x00417920, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00417920
extern "C" void Accessor_00417920(uint8_t* self, uint32_t value) __asm__("_ZN7poke_3d5model9BaseModel20SetAnimationPackListEPN4gfl29animation17AnimationPackListE");
extern "C" void Accessor_00417920(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x24) = value;
}
#endif

// Savedata::FieldMenu::GetRideShortcut (0x00445474, indexed_field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00445474
extern "C" uint32_t Accessor_00445474(uint8_t* self, uint32_t index) __asm__("_ZN8Savedata9FieldMenu15GetRideShortcutENS0_9RideKeyIDE");
extern "C" uint32_t Accessor_00445474(uint8_t* self, uint32_t index) {
    return *reinterpret_cast<const uint8_t*>(self + index + 0x16);
}
#endif

// Savedata::FieldMenu::SetRideShortcut (0x00445480, indexed_field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00445480
extern "C" void Accessor_00445480(uint8_t* self, uint32_t index, uint32_t value) __asm__("_ZN8Savedata9FieldMenu15SetRideShortcutENS0_9RideKeyIDENS0_6RideIDE");
extern "C" void Accessor_00445480(uint8_t* self, uint32_t index, uint32_t value) {
    *reinterpret_cast<uint8_t*>(self + index + 0x16) = static_cast<uint8_t>(value);
}
#endif

// NetAppLib::P2PTrade::P2PTradeRequestClient::SetP2PTradeResponseListener (0x00464D8C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00464D8C
extern "C" void Accessor_00464d8c(uint8_t* self, uint32_t value) __asm__("_ZN9NetAppLib8P2PTrade21P2PTradeRequestClient27SetP2PTradeResponseListenerEPNS0_24P2PTradeResponseListenerE");
extern "C" void Accessor_00464d8c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint32_t*>(self + 0x8) = value;
}
#endif

// app::tool::CursorManager::GetPos (0x0048DFD8, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048DFD8
extern "C" uint32_t Accessor_0048dfd8(uint8_t* self) __asm__("_ZNK3app4tool13CursorManager6GetPosEv");
extern "C" uint32_t Accessor_0048dfd8(uint8_t* self) {
    return *reinterpret_cast<const uint8_t*>(self + 0x14);
}
#endif

// app::tool::PokeIconToolEx::GetPicturePane (0x0048E180, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048E180
extern "C" uint32_t Accessor_0048e180(uint8_t* self) __asm__("_ZNK3app4tool14PokeIconToolEx14GetPicturePaneEv");
extern "C" uint32_t Accessor_0048e180(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x34);
}
#endif

// app::tool::PaneList::GetUpdateResult (0x0048E718, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048E718
extern "C" uint32_t Accessor_0048e718(uint8_t* self) __asm__("_ZNK3app4tool8PaneList15GetUpdateResultEv");
extern "C" uint32_t Accessor_0048e718(uint8_t* self) {
    return *reinterpret_cast<const uint8_t*>(self + 0xc4);
}
#endif

// pml::PokeParty::GetMemberCount (0x00493B2C, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00493B2C
extern "C" uint32_t Accessor_00493b2c(uint8_t* self) __asm__("_ZNK3pml9PokeParty14GetMemberCountEv");
extern "C" uint32_t Accessor_00493b2c(uint8_t* self) {
    return *reinterpret_cast<const uint8_t*>(self + 0x18);
}
#endif

// pml::PokeParty::GetMarkingIndex (0x00493B9C, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00493B9C
extern "C" uint32_t Accessor_00493b9c(uint8_t* self) __asm__("_ZNK3pml9PokeParty15GetMarkingIndexEv");
extern "C" uint32_t Accessor_00493b9c(uint8_t* self) {
    return *reinterpret_cast<const uint8_t*>(self + 0x19);
}
#endif

// gfl2::renderingengine::scenegraph::NodeName::GetNodeName (0x00493FB8, field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00493FB8
extern "C" uint8_t* Accessor_00493fb8(uint8_t* self) __asm__("_ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv");
extern "C" uint8_t* Accessor_00493fb8(uint8_t* self) {
    return self + 0x4;
}
#endif

// gfl2::renderingengine::renderer::util::MakeReductionImagePath::GetDestinationTexture (0x004967CC, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004967CC
extern "C" uint32_t Accessor_004967cc(uint8_t* self) __asm__("_ZNK4gfl215renderingengine8renderer4util22MakeReductionImagePath21GetDestinationTextureEv");
extern "C" uint32_t Accessor_004967cc(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x138);
}
#endif

// gfl2::lyt::LytMultiResID::GetMultiID (0x00499384, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00499384
extern "C" uint32_t Accessor_00499384(uint8_t* self) __asm__("_ZNK4gfl23lyt13LytMultiResID10GetMultiIDEv");
extern "C" uint32_t Accessor_00499384(uint8_t* self) {
    return *reinterpret_cast<const uint16_t*>(self + 0x2);
}
#endif

// NetLib::Wifi::WifiConnectRunner::IsNeedDisconnectProcess (0x004A2CC8, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A2CC8
extern "C" int32_t Accessor_004a2cc8(uint8_t* self) __asm__("_ZNK6NetLib4Wifi17WifiConnectRunner23IsNeedDisconnectProcessEv");
extern "C" int32_t Accessor_004a2cc8(uint8_t* self) {
    return *reinterpret_cast<const int8_t*>(self + 0x13);
}
#endif

// NetLib::Delivery::DeliveryManager::IsInitialized (0x004A2DA0, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A2DA0
extern "C" int32_t Accessor_004a2da0(uint8_t* self) __asm__("_ZNK6NetLib8Delivery15DeliveryManager13IsInitializedEv");
extern "C" int32_t Accessor_004a2da0(uint8_t* self) {
    return *reinterpret_cast<const int8_t*>(self + 0x4);
}
#endif

// System::Skybox::Skybox::IsEnable (0x004A3100, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A3100
extern "C" int32_t Accessor_004a3100(uint8_t* self) __asm__("_ZNK6System6Skybox6Skybox8IsEnableEv");
extern "C" int32_t Accessor_004a3100(uint8_t* self) {
    return *reinterpret_cast<const int8_t*>(self + 0x28);
}
#endif

// GameSys::GameData::GetNowZoneID (0x004A32D0, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A32D0
extern "C" uint32_t Accessor_004a32d0(uint8_t* self) __asm__("_ZNK7GameSys8GameData12GetNowZoneIDEv");
extern "C" uint32_t Accessor_004a32d0(uint8_t* self) {
    return *reinterpret_cast<const uint16_t*>(self + 0x62);
}
#endif

// gflnet2::nex::NexManager::GetAuthenticationToken (0x004A34B0, field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A34B0
extern "C" uint8_t* Accessor_004a34b0(uint8_t* self) __asm__("_ZNK7gflnet23nex10NexManager22GetAuthenticationTokenEv");
extern "C" uint8_t* Accessor_004a34b0(uint8_t* self) {
    return self + 0x28;
}
#endif

// gflnet2::nex::NexRankingClient::IsConnecting (0x004A3520, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A3520
extern "C" int32_t Accessor_004a3520(uint8_t* self) __asm__("_ZNK7gflnet23nex16NexRankingClient12IsConnectingEv");
extern "C" int32_t Accessor_004a3520(uint8_t* self) {
    return *reinterpret_cast<const int8_t*>(self + 0x5);
}
#endif

// gflnet2::nex::NexDataStoreClient::IsConnecting (0x004A3528, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A3528
extern "C" int32_t Accessor_004a3528(uint8_t* self) __asm__("_ZNK7gflnet23nex18NexDataStoreClient12IsConnectingEv");
extern "C" int32_t Accessor_004a3528(uint8_t* self) {
    return *reinterpret_cast<const int8_t*>(self + 0x5);
}
#endif

// gflnet2::nex::NexMatchMakingClient::IsConnecting (0x004A3550, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A3550
extern "C" int32_t Accessor_004a3550(uint8_t* self) __asm__("_ZNK7gflnet23nex20NexMatchMakingClient12IsConnectingEv");
extern "C" int32_t Accessor_004a3550(uint8_t* self) {
    return *reinterpret_cast<const int8_t*>(self + 0x5);
}
#endif

// poke_3d::model::BaseCamera::GetFrameCount (0x004A3810, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A3810
extern "C" uint32_t Accessor_004a3810(uint8_t* self) __asm__("_ZNK7poke_3d5model10BaseCamera13GetFrameCountEv");
extern "C" uint32_t Accessor_004a3810(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x30);
}
#endif

// poke_3d::model::CharaModel::GetMouthIndex (0x004A43C8, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A43C8
extern "C" uint32_t Accessor_004a43c8(uint8_t* self) __asm__("_ZNK7poke_3d5model10CharaModel13GetMouthIndexEv");
extern "C" uint32_t Accessor_004a43c8(uint8_t* self) {
    return *reinterpret_cast<const uint8_t*>(self + 0xec);
}
#endif

// poke_3d::model::BaseModel::GetPosition (0x004A54B4, nested_field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A54B4
extern "C" uint8_t* Accessor_004a54b4(uint8_t* self) __asm__("_ZNK7poke_3d5model9BaseModel11GetPositionEv");
extern "C" uint8_t* Accessor_004a54b4(uint8_t* self) {
    return *reinterpret_cast<uint8_t* const*>(self + 0x4) + 0x20;
}
#endif

// trainer::TrainerTypeData::GetSex (0x004A6614, bitfield_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A6614
extern "C" uint32_t Accessor_004a6614(uint8_t* self) __asm__("_ZNK7trainer15TrainerTypeData6GetSexEv");
extern "C" uint32_t Accessor_004a6614(uint8_t* self) {
    const uint32_t word = *reinterpret_cast<const uint8_t*>(self + 0x4);
        return word & 0x3u;
}
#endif

// PokeTool::PokeModelSystem::GetPokeShaderPathNum (0x004A6B50, nested_field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A6B50
extern "C" uint8_t* Accessor_004a6b50(uint8_t* self) __asm__("_ZNK8PokeTool15PokeModelSystem20GetPokeShaderPathNumEv");
extern "C" uint8_t* Accessor_004a6b50(uint8_t* self) {
    return *reinterpret_cast<uint8_t* const*>(self + 0x3c) + 0x1;
}
#endif

// NetAppLib::Util::NetAppPokemonValidationUtility::GetVerifyResult (0x004AA5A8, indexed_field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AA5A8
extern "C" uint32_t Accessor_004aa5a8(uint8_t* self, uint32_t index) __asm__("_ZNK9NetAppLib4Util30NetAppPokemonValidationUtility15GetVerifyResultEj");
extern "C" uint32_t Accessor_004aa5a8(uint8_t* self, uint32_t index) {
    return *reinterpret_cast<const uint8_t*>(self + index + 0xc);
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalData::GetUpdateDate (0x004AAA20, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AAA20
extern "C" uint32_t Accessor_004aaa20(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetUpdateDateEv");
extern "C" uint32_t Accessor_004aaa20(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x1f8);
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalData::GetDressUpIcon (0x004AAA28, field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AAA28
extern "C" uint8_t* Accessor_004aaa28(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData14GetDressUpIconEv");
extern "C" uint8_t* Accessor_004aaa28(uint8_t* self) {
    return self + 0x4c;
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalData::GetDressUpParam (0x004AAA38, field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AAA38
extern "C" uint8_t* Accessor_004aaa38(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15GetDressUpParamEv");
extern "C" uint8_t* Accessor_004aaa38(uint8_t* self) {
    return self + 0x4c;
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketAttraction (0x004AACC0, field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AACC0
extern "C" uint8_t* Accessor_004aacc0(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData19GetPacketAttractionEv");
extern "C" uint8_t* Accessor_004aacc0(uint8_t* self) {
    return self + 0x208;
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketTradeInvite (0x004AADC8, field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AADC8
extern "C" uint8_t* Accessor_004aadc8(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketTradeInviteEv");
extern "C" uint8_t* Accessor_004aadc8(uint8_t* self) {
    return self + 0x208;
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketTradeRecieve (0x004AAF00, field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AAF00
extern "C" uint8_t* Accessor_004aaf00(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketTradeRecieveEv");
extern "C" uint8_t* Accessor_004aaf00(uint8_t* self) {
    return self + 0x208;
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalData::GetSex (0x004AB3FC, bitfield_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AB3FC
extern "C" uint32_t Accessor_004ab3fc(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv");
extern "C" uint32_t Accessor_004ab3fc(uint8_t* self) {
    const uint32_t word = *reinterpret_cast<const uint16_t*>(self + 0x2a);
        return word & 0x7u;
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalData::GetName (0x004AB42C, field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AB42C
extern "C" uint8_t* Accessor_004ab42c(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv");
extern "C" uint8_t* Accessor_004ab42c(uint8_t* self) {
    return self + 0x10;
}
#endif

// NetAppLib::JoinFesta::JoinFestaPersonalDataManager::GetInviteTicketId (0x004AB478, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AB478
extern "C" uint32_t Accessor_004ab478(uint8_t* self) __asm__("_ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17GetInviteTicketIdEv");
extern "C" uint32_t Accessor_004ab478(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x290);
}
#endif
