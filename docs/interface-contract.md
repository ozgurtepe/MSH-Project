# My Sweet Home (MSH-Project) — Interface & Contract Document

## 1. Standards and Rules
- **Language Standard:** C++98 (`-std=c++98` required). Do not use `auto`, `nullptr`, range-based `for`, lambdas, or smart pointers (`std::unique_ptr`, `std::shared_ptr`).
- **Version Control:** Every team member works in their own `dev-...` branch and makes regular small commits.

## 2. Branch and Module Ownership
- `dev-integrator` (Person 1): `main.cpp`, menu system (1-10), `Command`, `Facade`, `Logger` (Singleton), root `CMakeLists.txt`.
- `dev-devices` (Person 2): `Device` and subclasses (`Light`, `Camera`, `TV`, `SamsungTV`, `LGTV`, `SoundSystem`, `SmokeDetector`, `GasDetector`, `China's Light`), Factory/Abstract Factory, Prototype, Adapter.
- `dev-states` (Person 3): Modes (`Normal`, `Evening`, `Party`, `Cinema`) and States (`Normal`, `High Performance`, `Low Power`, `Sleep`), `State`, `Memento`, `Strategy`.
- `dev-security` (Person 4): Motion/Smoke/Gas workflows, fault (`INACTIVE`) notifications, `Observer`, Singleton `Alarm`, Chain of Responsibility / Template Method.
- `dev-qa` (Person 5): 31-step scenario verification, 40 LLRs, UML Class Diagram, report, and presentation.

## 3. Core Interface Signatures to Finalize Together
- **Device:** `powerOn()`, `powerOff()`, `getStatus()` (plus common ID/name/status fields)
- **Logger (Singleton):** `getInstance()`, `log(const std::string& message)`
- **Menu & Commands:** Menu actions 1-10 and `[P]revious` state rollback
- **Scenario Outputs:** Exact output strings from `The scenario.pdf` (e.g., `A SMS is sent (Light 2 failure).`)
