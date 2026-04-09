# ImprovedHoverpackMK2 — Dev-Notiz (Scaffold)

## Zweck

Grundgerüst für ein neues **Equipment** mit geplantem **Fuel-System** und **Flight-Logik**. Noch **keine** Spiel-Implementierung — nur Struktur und Stub-Klassen.

## Ordnerstruktur

```
ImprovedHoverpackMK2/
├── Config/
│   ├── DefaultImprovedHoverpackMK2.ini
│   └── DefaultGame.ini
├── Content/
│   ├── Items/          → Item-Descriptor & zugehörige Präsentation (z. B. Desc_HoverpackMK2)
│   ├── Equipment/      → Blueprint-Actor, Meshes, Animationen (z. B. BP_HoverpackMK2)
│   ├── Recipes/        → FGRecipe-Assets (z. B. Recipe_HoverpackMK2)
│   └── Schematics/     → FGSchematic / MAM-Forschung (z. B. Schematic_HoverpackMK2)
├── Source/ImprovedHoverpackMK2/
│   ├── ImprovedHoverpackMK2.Build.cs
│   ├── Public/
│   │   ├── ImprovedHoverpackMK2.h          (Modul-API)
│   │   ├── ImprovedHoverpackMK2Module.h
│   │   ├── Equipment/HoverpackMK2.h
│   │   ├── Components/
│   │   │   ├── HoverpackMK2FuelComponent.h
│   │   │   └── HoverpackMK2FlightComponent.h
│   │   └── Config/HoverpackMK2Config.h
│   └── Private/
│       ├── ImprovedHoverpackMK2Module.cpp
│       ├── Equipment/HoverpackMK2.cpp
│       ├── Components/
│       │   ├── HoverpackMK2FuelComponent.cpp
│       │   └── HoverpackMK2FlightComponent.cpp
│       └── Config/HoverpackMK2Config.cpp
├── ImprovedHoverpackMK2.uplugin
└── DEV-NOTE.md
```

## Geplante Asset-Namen (konsistent)

| Rolle | Asset-Name (Vorschlag) |
|--------|-------------------------|
| Item-Descriptor | `Desc_HoverpackMK2` |
| Equipment-Blueprint | `BP_HoverpackMK2` (Parent: `AHoverpackMK2`) |
| Crafting-Rezept | `Recipe_HoverpackMK2` |
| Forschung / Schematic | `Schematic_HoverpackMK2` |

Weitere Data-Assets aus der Architektur (noch nicht als C++ angelegt): z. B. `DA_FuelRegistry`, Einträge `FFuelEntry` — in `Content/` sinnvoll unter `Items/` oder eigener Unterordner `Content/Data/` bei Bedarf.

## C++-Stubs (Kurz)

- **`AHoverpackMK2`** — Equipment-Basisklasse (`AFGEquipment`). Kein Tick; **Fuel**- und **Flight**-Components als Default-Subobjects; Soft-Ref `ModConfig`.
- **`UHoverpackMK2FuelComponent`** — Platzhalter Fuel/Burn/Replikation.
- **`UHoverpackMK2FlightComponent`** — Platzhalter Hover/Movement-Input.
- **`UHoverpackMK2Config`** — `UDataAsset` für spätere Default-/Balance-Werte.

## Einbindung ins Satisfactory-Projekt

Dieses Verzeichnis als **Plugin** in dein bestehendes Mod-Game-Projekt legen oder verlinken (wie deine anderen Mods). `Build.cs`-Module `FactoryGame` / `SML` müssen zu deinem Setup passen.

## Editor-Assets (manuell im Unreal-Editor anlegen)

Ohne diese Referenzen bleibt das Equipment im Spiel unsichtbar / nicht craftbar. C++ liefert nur Klassen und Subobjects.

| Schritt | Asset-Name (Vorschlag) | Ordner | Kurzbeschreibung |
|--------|------------------------|--------|------------------|
| 1 | `Desc_HoverpackMK2` | `Content/Items/` | Item-Descriptor (FG): Icon, Name, Verknüpfung zum Equipment |
| 2 | `BP_HoverpackMK2` | `Content/Equipment/` | Child von `AHoverpackMK2`; optional `ModConfig` → Data-Asset |
| 3 | `DA_HoverpackMK2_Config` | `Content/Items/` | Instanz von `UHoverpackMK2Config` (Balance-Platzhalter) |
| 4 | `Recipe_HoverpackMK2` | `Content/Recipes/` | Rezept: Output = `Desc_HoverpackMK2` |
| 5 | `Schematic_HoverpackMK2` | `Content/Schematics/` | Unlock/Forschung (MAM); Voraussetzung z. B. Vanilla-Hoverpack |
| — | `DA_FuelRegistry` (später) | z. B. `Content/Items/` | Erst wenn `UFuelRegistry` o. ä. existiert |
| optional | Fuel-HUD Widget | `Content/` (eigenes UI-Verzeichnis) | Erst nach repliziertem Fuel-State sinnvoll |

**Hinweis:** Exakte FG-Basisklassen für Descriptor / Recipe / Schematic richten sich nach deinem Satisfactory-Template; Namen in der Tabelle sind stabil, Klassen im Editor wählen.

## Integrationsstatus (Stand Mod-intern)

- **Modul:** `ImprovedHoverpackMK2` — `IMPLEMENT_GAME_MODULE`, keine Cross-Mod-Abhängigkeiten.
- **Equipment:** `AHoverpackMK2` erstellt `FuelComponent` und `FlightComponent` als Default-Subobjects.
- **Config:** `UHoverpackMK2Config` (DataAsset) + `ModConfig` Soft-Ptr auf Equipment; INI-Stubs unter `Config/`.

## Offene Punkte (bewusst)

- **Blocker Build:** Include-Pfad zu `AFGEquipment` im lokalen SDK verifizieren (`HoverpackMK2.h`).
- `IMPLEMENT_GAME_MODULE` / Modulnamen mit Parent-Projekt abgleichen.
- Unreal-Assets (`.uasset`) nur im Editor anlegen — hier nur leere `Content/`-Ordner bzw. diese Checkliste.
- SML-Registrierung (Mod-Info, Paketname) falls separat — nicht Teil dieses Plugins.
