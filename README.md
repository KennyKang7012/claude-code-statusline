# 排序演算法實現專案 / Sorting Algorithms Implementation Project

> 多語言實現的經典排序演算法與 AI 代理開發工具集合

[繁體中文](#-繁體中文) | [English](#-english)

---

## 📋 繁體中文

### 🎯 專案簡介

本專案展示了三種經典排序演算法的**多語言實現**，並提供了一套完整的 AI 代理開發工具。

**包含演算法**：

- 冒泡排序 (Bubble Sort)
- 合併排序 (Merge Sort)
- 快速排序 (Quick Sort)

**支援語言**：C、C++、Python、Java

### 📁 完整檔案架構

```text
claude-code-statusline/
│
├── 🔶 排序演算法實現檔案
│   ├── 冒泡排序 (Bubble Sort)
│   │   ├── bubble_sort.c              # C 實現
│   │   ├── bubble_sort.cpp            # C++ 實現
│   │   ├── bubble_sort.py             # Python 實現
│   │   └── BubbleSort.java            # Java 實現
│   │
│   ├── 合併排序 (Merge Sort)
│   │   ├── merge_sort.c               # C 實現
│   │   ├── merge_sort.cpp             # C++ 實現
│   │   ├── merge_sort.py              # Python 實現
│   │   └── MergeSort.java             # Java 實現
│   │
│   └── 快速排序 (Quick Sort)
│       ├── quick_sort.c               # C 實現
│       ├── quick_sort.cpp             # C++ 實現
│       ├── quick_sort.py              # Python 實現
│       └── QuickSort.java             # Java 實現
│
├── 📚 文檔與資源
│   ├── en.txt                         # 英文版本控制系統背景資訊
│   ├── zh-tw.txt                      # 繁體中文版本控制系統背景資訊
│   └── README.md                      # 本檔案
│
├── 🤖 開發工具 (.claude/)
│   │
│   ├── status_command.sh              # Bash 腳本 - 模型狀態與成本顯示指令
│   │                                  # 功能: 從 JSON 輸入提取模型名稱和成本
│   │                                  # 格式化: <model_name> | 💰 $cost
│   │                                  # 使用 ANSI 黃色代碼高亮模型名稱
│   │
│   └── agents/                        # 🤖 AI 代理配置目錄
│       │
│       ├── c-code-engineer.md         # C 語言開發代理
│       │   ├─ 模型: Claude 3.5 Sonnet
│       │   ├─ 用途: C 系統級程式開發
│       │   ├─ 適用: 演算法、記憶體管理
│       │   ├─ 標籤: 🔴 紅色
│       │   └─ 技能: C89-C17、系統設計、最佳實踐
│       │
│       ├── cpp-code-writer.md         # C++ 開發代理
│       │   ├─ 模型: Claude 3.5 Sonnet
│       │   ├─ 用途: C++ 程式開發
│       │   ├─ 適用: 物件導向設計、演算法
│       │   ├─ 標籤: 🔵 青色
│       │   └─ 技能: C++11-C++23、STL、RAII
│       │
│       ├── java-code-generator.md     # Java 開發代理
│       │   ├─ 模型: Claude 3.5 Sonnet
│       │   ├─ 用途: Java 程式開發
│       │   ├─ 適用: 類別設計、演算法
│       │   ├─ 標籤: 🟡 黃色
│       │   └─ 技能: 最佳實踐、JavaDoc、SOLID
│       │
│       ├── python-code-writer.md      # Python 開發代理
│       │   ├─ 模型: Claude 3.5 Sonnet
│       │   ├─ 用途: Python 程式開發
│       │   ├─ 適用: 腳本、資料處理、演算法
│       │   ├─ 標籤: 🔵 藍色
│       │   └─ 技能: PEP 8、Type Hints、最佳實踐
│       │
│       ├── technical-translator-zh-tw.md  # 繁體中文翻譯代理
│       │   ├─ 模型: Claude 3.5 Sonnet
│       │   ├─ 用途: 技術文件翻譯
│       │   ├─ 適用: API 文件、程式碼註解
│       │   ├─ 標籤: 🟢 綠色
│       │   └─ 技能: 技術術語、台灣用語、自然翻譯
│       │
│       └── personal-code-reviewer.md  # 程式碼審查代理
│           ├─ 模型: Claude 3.5 Sonnet
│           ├─ 用途: 專案程式碼審查
│           ├─ 適用: 檔案／diff／commit 審查、分級回報
│           ├─ 標籤: 🟠 橘色
│           └─ 技能: 正確性、安全性、可維護性、效能檢查
│
└── 📦 版本控制
    ├── .gitignore                     # Git 忽略規則（編譯產物、系統暫存檔）
    └── .git/                          # Git 版本歷史紀錄
```

### 🚀 演算法比較

| 演算法 | 最佳情況 | 平均情況 | 最差情況 | 空間 | 穩定性 | 難度 |
|--------|---------|---------|---------|------|--------|------|
| **冒泡排序** | O(n) | O(n²) | O(n²) | O(1) | ✅ 穩定 | ⭐ 簡單 |
| **合併排序** | O(n log n) | O(n log n) | O(n log n) | O(n) | ✅ 穩定 | ⭐⭐⭐ 中等 |
| **快速排序** | O(n log n) | O(n log n) | O(n²) | O(log n) | ❌ 不穩定 | ⭐⭐ 中等 |

### 📖 演算法詳細說明

#### 🔵 冒泡排序 (Bubble Sort)

| 屬性 | 值 |
|------|-----|
| **時間複雜度** | O(n²) |
| **空間複雜度** | O(1) |
| **穩定性** | ✅ 穩定 |
| **適用場景** | 小規模資料、教學演示 |

**特點**：
- 最簡單易懂的排序演算法
- 適合初學者學習
- 通過反覆交換相鄰元素實現排序

#### 🟢 合併排序 (Merge Sort)

| 屬性 | 值 |
|------|-----|
| **時間複雜度** | O(n log n) |
| **空間複雜度** | O(n) |
| **穩定性** | ✅ 穩定 |
| **適用場景** | 大規模資料、穩定性要求高 |

**特點**：
- 分治演算法，高效且穩定
- 適合外部排序（磁碟排序）
- 需要額外空間存儲臨時資料

#### 🔴 快速排序 (Quick Sort)

| 屬性 | 值 |
|------|-----|
| **時間複雜度** | O(n log n) 平均 / O(n²) 最差 |
| **空間複雜度** | O(log n) |
| **穩定性** | ❌ 不穩定 |
| **適用場景** | 通用排序、大規模資料 |

**特點**：
- 平均效率最高，應用最廣泛
- 快速排序是許多編程語言標準庫的首選
- 通過選擇 pivot 分割陣列實現

### 💻 使用方法

#### C 語言

```bash
# 編譯
gcc bubble_sort.c -o bubble_sort

# 執行
./bubble_sort
```

#### C++ 語言

```bash
# 編譯
g++ bubble_sort.cpp -o bubble_sort

# 執行
./bubble_sort
```

#### Python 語言

```bash
# 直接執行
python3 bubble_sort.py
```

#### Java 語言

```bash
# 編譯
javac BubbleSort.java

# 執行
java BubbleSort
```

### 📚 學習資源

本專案包含詳細的背景資訊文件：

- **`en.txt`** - 英文版本控制系統（VCS）背景說明
- **`zh-tw.txt`** - 繁體中文版本控制系統（VCS）背景說明

---

## 🤖 AI 代理開發工具 / AI Agent Development Tools

### AI 代理配置 / AI Agent Configurations

本專案包含 6 個專業 AI 代理，每個代理針對特定程式語言或任務優化。所有代理均使用 **Claude 3.5 Sonnet** 模型，配置檔案存放在 `.claude/agents/` 目錄。

The project includes 6 professional AI agents, each optimized for specific programming languages or tasks. All agents use the **Claude 3.5 Sonnet** model, with configurations stored in the `.claude/agents/` directory.

---

### 1️⃣ C 代碼工程師 / C Code Engineer

**檔案**: `c-code-engineer.md`

| 屬性 | 詳情 |
|------|------|
| **用途** | C 語言程式開發 |
| **適用情景** | 系統級程式、演算法實現、記憶體管理 |
| **模型** | Claude 3.5 Sonnet |
| **顏色標籤** | 🔴 紅色 |

**專業技能**：

- C89/C99/C11/C17 標準深入了解
- 系統程式設計與記憶體管理
- 低階最佳化與安全實踐
- 完整的編譯標志和最佳實踐

---

### 2️⃣ C++ 代碼作者 / C++ Code Writer

**檔案**: `cpp-code-writer.md`

| 屬性 | 詳情 |
|------|------|
| **用途** | C++ 程式開發 |
| **適用情景** | 物件導向設計、演算法、應用程式開發 |
| **模型** | Claude 3.5 Sonnet |
| **顏色標籤** | 🔵 青色 |

**專業技能**：

- 現代 C++ 標準 (C++11 至 C++23)
- STL 與設計模式應用
- RAII 原則與記憶體管理
- 專業級程式碼品質

---

### 3️⃣ Java 代碼生成器 / Java Code Generator

**檔案**: `java-code-generator.md`

| 屬性 | 詳情 |
|------|------|
| **用途** | Java 程式開發 |
| **適用情景** | 類別設計、演算法、應用程式開發 |
| **模型** | Claude 3.5 Sonnet |
| **顏色標籤** | 🟡 黃色 |

**專業技能**：

- Java 最佳實踐與設計模式
- 完整的 JavaDoc 文件
- SOLID 原則應用
- 測試導向的代碼設計

---

### 4️⃣ Python 代碼作者 / Python Code Writer

**檔案**: `python-code-writer.md`

| 屬性 | 詳情 |
|------|------|
| **用途** | Python 程式開發 |
| **適用情景** | 腳本編寫、資料處理、演算法實現 |
| **模型** | Claude 3.5 Sonnet |
| **顏色標籤** | 🔵 藍色 |

**專業技能**：

- PEP 8 風格指南遵循
- 型別提示 (Type Hints) 支援
- 函數式與物件導向程式設計
- 清晰的代碼結構與文件

---

### 5️⃣ 技術翻譯器 / Technical Translator

**檔案**: `technical-translator-zh-tw.md`

| 屬性 | 詳情 |
|------|------|
| **用途** | 英文技術文件翻譯為繁體中文 |
| **適用情景** | API 文件、程式碼註解、技術文檔 |
| **模型** | Claude 3.5 Sonnet |
| **顏色標籤** | 🟢 綠色 |

**專業技能**：

- 保留技術術語的英文形式
- 符合台灣軟體工程社群用語
- 自然流暢的繁體中文表達
- 完整保留原始格式與結構

---

### 6️⃣ 程式碼審查員 / Personal Code Reviewer

**檔案**: `personal-code-reviewer.md`

| 屬性 | 詳情 |
|------|------|
| **用途** | 專案程式碼審查，回報結構化的繁體中文審查結果 |
| **適用情景** | 審查指定檔案、diff、最近的 commit 或 PR |
| **模型** | Claude 3.5 Sonnet |
| **顏色標籤** | 🟠 橘色 |

**專業技能**：

- 正確性、安全性、可讀性、一致性、效能與測試覆蓋六大面向檢查
- 明確區分「需要修正」與「建議改善」兩級嚴重度
- 標註精確的檔案路徑與行號（`file_path:line_number`）
- 僅提供審查意見，不主動修改程式碼

---

### ⚙️ 狀態指令 / Status Command

**檔案**: `status_command.sh`

用於顯示 AI 模型的運行狀態和成本資訊的 Bash 腳本。

**功能**:

- 從 JSON 輸入提取模型顯示名稱 (`display_name`)
- 從 JSON 輸入提取成本資訊 (`total_cost_usd`)
- 格式化輸出：`<model_name> | 💰 $cost`
- 使用 ANSI 黃色代碼 (`\033[93m`) 高亮模型名稱

**使用示例**:

```bash
echo '{"model": {"display_name": "Claude 3.5 Sonnet"}, "cost": {"total_cost_usd": 0.25}}' | ./status_command.sh
# 輸出: Claude 3.5 Sonnet | 💰 $0.25
```

---

## 🌟 專案特色 / Project Highlights

### 多語言支援 / Multi-Language Support

- ✅ C、C++、Python、Java 四種主流語言
- ✅ 同一演算法的不同語言實現對比
- ✅ 幫助開發者學習語言特性

### 完整文檔 / Comprehensive Documentation

- ✅ 雙語（繁體中文 + 英文）支援
- ✅ 詳細的演算法複雜度分析
- ✅ 使用示例和最佳實踐

### AI 驅動開發 / AI-Driven Development

- ✅ 6 個專業 AI 代理配置
- ✅ 針對不同程式語言優化
- ✅ 可快速生成高品質代碼

### 版本控制 / Version Control

- ✅ 完整的 Git 歷史追蹤
- ✅ 背景資訊文件說明 VCS 重要性

---

## 🔗 快速連結 / Quick Links

### 排序演算法檔案 / Algorithm Files

| 演算法 | C | C++ | Python | Java |
|--------|---|-----|--------|------|
| 冒泡排序 / Bubble Sort | [`bubble_sort.c`](bubble_sort.c) | [`bubble_sort.cpp`](bubble_sort.cpp) | [`bubble_sort.py`](bubble_sort.py) | [`BubbleSort.java`](BubbleSort.java) |
| 合併排序 / Merge Sort | [`merge_sort.c`](merge_sort.c) | [`merge_sort.cpp`](merge_sort.cpp) | [`merge_sort.py`](merge_sort.py) | [`MergeSort.java`](MergeSort.java) |
| 快速排序 / Quick Sort | [`quick_sort.c`](quick_sort.c) | [`quick_sort.cpp`](quick_sort.cpp) | [`quick_sort.py`](quick_sort.py) | [`QuickSort.java`](QuickSort.java) |

### 開發工具 / Development Tools

| 工具 | 描述 |
|------|------|
| [C 代碼工程師](.claude/agents/c-code-engineer.md) | C 語言開發代理 |
| [C++ 代碼作者](.claude/agents/cpp-code-writer.md) | C++ 開發代理 |
| [Java 代碼生成器](.claude/agents/java-code-generator.md) | Java 開發代理 |
| [Python 代碼作者](.claude/agents/python-code-writer.md) | Python 開發代理 |
| [技術翻譯器](.claude/agents/technical-translator-zh-tw.md) | 繁體中文翻譯代理 |
| [程式碼審查員](.claude/agents/personal-code-reviewer.md) | 程式碼審查代理 |

---

## 📝 貢獻與授權 / Contributing & License

### 貢獻 / Contributing

歡迎提交 Issue 和 Pull Request！  
Feel free to submit issues and pull requests!

### 授權 / License

本專案採用 **MIT 授權**。  
This project is licensed under the **MIT License**.

```
MIT License

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.
```

---

## 📞 聯絡與支援 / Contact & Support

- 📧 如有問題，歡迎提交 GitHub Issues
- 💬 For questions, feel free to submit GitHub Issues
- 🌐 專案主頁 / Project Homepage: [GitHub](https://github.com)

---

**最後更新 / Last Updated**: 2026年08月30日

**版本 / Version**: 1.1.0

**狀態 / Status**: ✅ 完成 / Complete

## 📋 English

### 🎯 Project Overview

This project demonstrates **multi-language implementations** of three classic sorting algorithms and provides a complete set of AI agent development tools.

**Algorithms Included**:
- Bubble Sort
- Merge Sort
- Quick Sort

**Supported Languages**: C, C++, Python, Java

### 📁 Complete File Structure

```text
claude-code-statusline/
│
├── 🔶 Sorting Algorithm Implementations
│   ├── Bubble Sort
│   │   ├── bubble_sort.c              # C Implementation
│   │   ├── bubble_sort.cpp            # C++ Implementation
│   │   ├── bubble_sort.py             # Python Implementation
│   │   └── BubbleSort.java            # Java Implementation
│   │
│   ├── Merge Sort
│   │   ├── merge_sort.c               # C Implementation
│   │   ├── merge_sort.cpp             # C++ Implementation
│   │   ├── merge_sort.py              # Python Implementation
│   │   └── MergeSort.java             # Java Implementation
│   │
│   └── Quick Sort
│       ├── quick_sort.c               # C Implementation
│       ├── quick_sort.cpp             # C++ Implementation
│       ├── quick_sort.py              # Python Implementation
│       └── QuickSort.java             # Java Implementation
│
├── 📚 Documentation & Resources
│   ├── en.txt                         # English VCS Background Information
│   ├── zh-tw.txt                      # Traditional Chinese VCS Background Information
│   └── README.md                      # This File
│
├── 🤖 Development Tools (.claude/)
│   │
│   ├── status_command.sh              # Bash Script - Model Status & Cost Display Command
│   │                                  # Function: Extract model name and cost from JSON input
│   │                                  # Format: <model_name> | 💰 $cost
│   │                                  # Uses ANSI yellow code to highlight model name
│   │
│   └── agents/                        # 🤖 AI Agent Configurations Directory
│       │
│       ├── c-code-engineer.md         # C Language Development Agent
│       │   ├─ Model: Claude 3.5 Sonnet
│       │   ├─ Purpose: C system-level programming
│       │   ├─ Use Cases: Algorithms, memory management
│       │   ├─ Tag: 🔴 Red
│       │   └─ Skills: C89-C17, system design, best practices
│       │
│       ├── cpp-code-writer.md         # C++ Development Agent
│       │   ├─ Model: Claude 3.5 Sonnet
│       │   ├─ Purpose: C++ programming
│       │   ├─ Use Cases: OOP design, algorithms
│       │   ├─ Tag: 🔵 Cyan
│       │   └─ Skills: C++11-C++23, STL, RAII
│       │
│       ├── java-code-generator.md     # Java Development Agent
│       │   ├─ Model: Claude 3.5 Sonnet
│       │   ├─ Purpose: Java programming
│       │   ├─ Use Cases: Class design, algorithms
│       │   ├─ Tag: 🟡 Yellow
│       │   └─ Skills: Best practices, JavaDoc, SOLID
│       │
│       ├── python-code-writer.md      # Python Development Agent
│       │   ├─ Model: Claude 3.5 Sonnet
│       │   ├─ Purpose: Python programming
│       │   ├─ Use Cases: Scripts, data processing, algorithms
│       │   ├─ Tag: 🔵 Blue
│       │   └─ Skills: PEP 8, Type Hints, best practices
│       │
│       ├── technical-translator-zh-tw.md  # Traditional Chinese Translation Agent
│       │   ├─ Model: Claude 3.5 Sonnet
│       │   ├─ Purpose: Technical documentation translation
│       │   ├─ Use Cases: API docs, code comments
│       │   ├─ Tag: 🟢 Green
│       │   └─ Skills: Technical terminology, Taiwan conventions, natural translation
│       │
│       └── personal-code-reviewer.md  # Code Review Agent
│           ├─ Model: Claude 3.5 Sonnet
│           ├─ Purpose: In-project code review
│           ├─ Use Cases: File/diff/commit review, severity-tiered reporting
│           ├─ Tag: 🟠 Orange
│           └─ Skills: Correctness, security, maintainability, performance checks
│
└── 📦 Version Control
    ├── .gitignore                     # Git ignore rules (build artifacts, OS files)
    └── .git/                          # Git Version History
```

### 🚀 Algorithm Comparison

| Algorithm | Best | Average | Worst | Space | Stable | Difficulty |
|-----------|------|---------|-------|-------|--------|-----------|
| **Bubble Sort** | O(n) | O(n²) | O(n²) | O(1) | ✅ Yes | ⭐ Easy |
| **Merge Sort** | O(n log n) | O(n log n) | O(n log n) | O(n) | ✅ Yes | ⭐⭐⭐ Medium |
| **Quick Sort** | O(n log n) | O(n log n) | O(n²) | O(log n) | ❌ No | ⭐⭐ Medium |

### 📖 Algorithm Details

#### 🔵 Bubble Sort

| Property | Value |
|----------|-------|
| **Time Complexity** | O(n²) |
| **Space Complexity** | O(1) |
| **Stability** | ✅ Stable |
| **Use Cases** | Small datasets, teaching |

**Features**:
- The simplest sorting algorithm
- Ideal for beginners to learn
- Works by repeatedly swapping adjacent elements

#### 🟢 Merge Sort

| Property | Value |
|----------|-------|
| **Time Complexity** | O(n log n) |
| **Space Complexity** | O(n) |
| **Stability** | ✅ Stable |
| **Use Cases** | Large datasets, stability required |

**Features**:
- Divide-and-conquer algorithm, efficient and stable
- Suitable for external sorting (disk sorting)
- Requires additional space for temporary data

#### 🔴 Quick Sort

| Property | Value |
|----------|-------|
| **Time Complexity** | O(n log n) average / O(n²) worst |
| **Space Complexity** | O(log n) |
| **Stability** | ❌ Unstable |
| **Use Cases** | General-purpose sorting, large datasets |

**Features**:
- Best average performance, most widely used
- Standard library choice for sorting in many languages
- Works by partitioning array using a pivot

### 💻 Usage

#### C Language

```bash
# Compile
gcc bubble_sort.c -o bubble_sort

# Execute
./bubble_sort
```

#### C++ Language

```bash
# Compile
g++ bubble_sort.cpp -o bubble_sort

# Execute
./bubble_sort
```

#### Python Language

```bash
# Execute directly
python3 bubble_sort.py
```

#### Java Language

```bash
# Compile
javac BubbleSort.java

# Execute
java BubbleSort
```

### 📚 Learning Resources

This project includes detailed background information files:

- **`en.txt`** - English Version Control System (VCS) background information
- **`zh-tw.txt`** - Traditional Chinese Version Control System (VCS) background information

---

## 開發工具 / Development Tools

### AI Agents for Code Development

本專案包含多個 AI 代理配置，用於協助各種程式語言的開發任務。這些代理配置存放在 `.claude/agents/` 目錄中：

#### C 代碼工程師 (c-code-engineer)

- **模型**: Claude 3.5 Sonnet
- **用途**: C 語言程式開發
- **適用情景**: 編寫新的 C 代碼、建立 C 程式、實現 C 演算法、開發系統級程式
- **特色**:
  - 深入了解 C 語言標準（C89/C99/C11/C17）
  - 系統程式設計與記憶體管理
  - 低階最佳化與安全實踐
  - 遵循 C 程式設計最佳實踐

#### C++ 代碼作者 (cpp-code-writer)

- **模型**: Claude 3.5 Sonnet
- **用途**: C++ 程式開發
- **適用情景**: 實現 C++ 演算法、建立 C++ 類別、開發 C++ 應用程式
- **特色**:
  - 現代 C++ 標準（C++11 至 C++23）
  - STL 與設計模式應用
  - RAII 原則與記憶體管理
  - 專業級程式碼品質

#### Java 代碼生成器 (java-code-generator)

- **模型**: Claude 3.5 Sonnet
- **用途**: Java 程式開發
- **適用情景**: 建立 Java 類別、實現 Java 演算法、開發 Java 應用程式
- **特色**:
  - Java 最佳實踐與設計模式
  - PEP 8 風格指南遵循
  - 完整的 JavaDoc 文件
  - SOLID 原則應用

#### Python 代碼作者 (python-code-writer)

- **模型**: Claude 3.5 Sonnet
- **用途**: Python 程式開發
- **適用情景**: 編寫 Python 腳本、建立 Python 模組、實現 Python 演算法
- **特色**:
  - PEP 8 風格指南
  - 型別提示（Type Hints）
  - 函數式與物件導向程式設計
  - 清晰的程式碼結構與文件

#### 技術翻譯器 (technical-translator-zh-tw)

- **模型**: Claude 3.5 Sonnet
- **用途**: 英文技術文件翻譯為繁體中文
- **適用情景**: 翻譯 API 文件、README 文件、程式碼註解
- **特色**:
  - 保留技術術語的英文形式
  - 符合台灣軟體工程社群用語
  - 自然流暢的繁體中文表達
  - 完整保留原始格式與結構

#### 程式碼審查員 (personal-code-reviewer)

- **模型**: Claude 3.5 Sonnet
- **用途**: 審查專案程式碼並以繁體中文回報結構化結果
- **適用情景**: 審查指定檔案、diff、最近的 commit 或 PR
- **特色**:
  - 涵蓋正確性、安全性、可讀性、一致性、效能、測試覆蓋六大面向
  - 明確區分「需要修正」與「建議改善」兩級嚴重度
  - 標註精確的 `file_path:line_number`
  - 僅提供審查意見，不主動修改程式碼

### 狀態指令 (Status Command)

專案包含 `status_command.sh` 腳本，用於顯示模型名稱和成本資訊。該腳本：

- 從 JSON 輸入中提取模型名稱（`display_name`）
- 提取總成本資訊（`total_cost_usd`）
- 以格式化方式顯示：`<model_name> | 💰 $cost`
- 使用黃色顯示模型名稱，便於在終端中識別

---

## Development Tools

### AI Development Agents

The project includes multiple AI agent configurations to assist with development tasks in various programming languages. These configurations are stored in the `.claude/agents/` directory:

#### C Code Engineer (c-code-engineer)

- **Model**: Claude 3.5 Sonnet
- **Purpose**: C language programming
- **Use Cases**: Writing new C code, creating C programs, implementing algorithms, system-level development
- **Features**:
  - Deep knowledge of C standards (C89/C99/C11/C17)
  - System programming and memory management
  - Low-level optimization and security practices
  - Follows C programming best practices

#### C++ Code Writer (cpp-code-writer)

- **Model**: Claude 3.5 Sonnet
- **Purpose**: C++ programming
- **Use Cases**: Implementing C++ algorithms, creating C++ classes, developing C++ applications
- **Features**:
  - Modern C++ standards (C++11 through C++23)
  - STL and design patterns
  - RAII principles and memory management
  - Production-quality code

#### Java Code Generator (java-code-generator)

- **Model**: Claude 3.5 Sonnet
- **Purpose**: Java programming
- **Use Cases**: Creating Java classes, implementing algorithms, developing Java applications
- **Features**:
  - Java best practices and design patterns
  - Comprehensive JavaDoc documentation
  - SOLID principles application
  - Professional code quality

#### Python Code Writer (python-code-writer)

- **Model**: Claude 3.5 Sonnet
- **Purpose**: Python programming
- **Use Cases**: Writing Python scripts, creating modules, implementing algorithms
- **Features**:
  - PEP 8 style guidelines
  - Type hints support
  - Functional and object-oriented programming
  - Clear code structure and documentation

#### Technical Translator (technical-translator-zh-tw)

- **Model**: Claude 3.5 Sonnet
- **Purpose**: Translate English technical content to Traditional Chinese
- **Use Cases**: Translating API documentation, README files, code comments
- **Features**:
  - Preserves technical terminology in English
  - Follows Taiwan's software engineering conventions
  - Natural and fluent Traditional Chinese
  - Maintains original formatting and structure

#### Personal Code Reviewer (personal-code-reviewer)

- **Model**: Claude 3.5 Sonnet
- **Purpose**: Reviews project code and reports structured findings in Traditional Chinese
- **Use Cases**: Reviewing a specified file, diff, recent commit, or PR
- **Features**:
  - Covers correctness, security, readability, consistency, performance, and test coverage
  - Clearly separates "must-fix" from "suggested improvement" severity tiers
  - Annotates precise `file_path:line_number` references
  - Review-only — does not modify code unless explicitly asked

### Status Command

The project includes a `status_command.sh` script for displaying model name and cost information. The script:

- Extracts model name from JSON input (`display_name`)
- Retrieves total cost information (`total_cost_usd`)
- Displays in formatted style: `<model_name> | 💰 $cost`
- Uses yellow color to highlight model name in terminal output
