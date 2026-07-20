# GigaCode Configuration — Changes and Usage

## Изменения, которые были сделаны

### 1. Создан файл `.gigacode_vsc/gigacode.json`

**Что добавлено:**
```json
{
  "permission": {
    "bash": "allow",
    "webfetch": "allow",
    "glob": "allow",
    "grep": "allow",
    "read": "allow",
    "edit": "allow",
    "list": "allow",
    "task": "allow",
    "skill": "allow",
    "todowrite": "allow",
    "todoread": "allow",
    "question": "allow"
  }
}
```

**Назначение:**
- `bash: allow` — разрешает выполнение shell-команд
- `webfetch: allow` — разрешает запросы к веб-ресурсам
- Остальные — полные права на все инструменты

---

### 2. Создан агент `.gigacode_vsc/agent/planner.md`

**Файл:** `.gigacode_vsc/agent/planner.md`
```yaml
---
description: Агент для планирования задач в STM32 проектах
mode: subagent
model: gigacode/vllm/CodeAgent
steps: 15
---
Ты — агент планирования для проекта BK-002-012 (STM32F103C8T6). 
Когда пользователь выбирает режим Plan, создавай подробные планы действий.
```

**Назначение:**
- Работает в режиме **Plan**
- Создаёт планы действий для задач
- Использует модель `gigacode/vllm/CodeAgent`

---

## Как пользоваться режимами

### **Mode: Ask** (По умолчанию)
- Прямое взаимодействие
- Используется автоматически
- Для простых вопросов и задач

### **Mode: Plan** (Планирование)
1. Переключись в режим Plan (в интерфейсе VSCode/TUI)
2. Выбери агента `planner`
3. Задай задачу
4. Агент создаст план в `.gigacode_vsc/plans/`
5. Проверь план и нажми **Apply** для выполнения

### **Mode: Agent** (Автономное выполнение)
1. Переключись в режим Agent
2. Выбери нужного агента
3. Агент выполнит задачу автономно

---

## Проверка интернет-доступа

### Проверка через curl:
```bash
curl -I --connect-timeout 5 https://www.google.com
```

### Проверка через ping:
```bash
ping -c 3 8.8.8.8
```

### Проверка через webfetch:
```python
# Через GigaCode инструмент:
webfetch(url="https://www.google.com", format="text")
```

---

## Если интернет не работает

1. **Проверь настройки прокси в macOS:**
   - System Settings → Network → Wi-Fi → Properties → Proxies
   - Убедись, что прокси отключены (или настроены правильно)

2. **Проверь настройки VSCode:**
   - Settings → HTTP Proxy
   - Убедись, что поле пустое (или правильный прокси)

3. **Проверь брандмауэр:**
   - System Settings → Network → Firewall
   - Убедись, что VSCode разрешён исходящий трафик

4. **Проверь файл конфигурации:**
   ```bash
   cat .gigacode_vsc/gigacode.json
   ```
   Убедись, что `webfetch: allow`

---

## Файлы проекта

| Файл | Назначение |
|------|-----------|
| `.gigacode_vsc/gigacode.json` | Конфигурация разрешений |
| `.gigacode_vsc/agent/planner.md` | Агент для режима Plan |
| `.gigacode_vsc/agent-manager.json` | Менеджер агентов и сессий |
| `.gigacode_vsc/plans/` | Папка для созданных планов |

---

## Статус на 2026-07-20

- ✅ `gigacode.json` создан с полными разрешениями
- ✅ Агент `planner.md` создан
- ⚠️ Проверка интернета требует разрешения на `curl`/`webfetch`
