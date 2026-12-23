# Question 1: Leap Year — Algorithm and Flowchart

**Problem Statement:**  
Draw the Flowchart and write an Algorithm to check whether the user input year is a Leap year or not.

---

## Algorithm

1. **Start**
2. **Input:** Read an integer `year` from the user.
3. **Check leap year condition:**
   - If `(year % 400 == 0)` OR `(year % 4 == 0 AND year % 100 != 0)`, then:
     - Print `year` is a **Leap Year**.
   - Else:
     - Print `year` is **Not a Leap Year**.
4. **Stop**

---

## Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[/Input year/]
    B --> C{"year % 400 == 0<br/>OR<br/>(year % 4 == 0 AND year % 100 != 0)?"}
    C -- Yes --> D[/Print "Leap Year"/]
    C -- No --> E[/Print "Not a Leap Year"/]
    D --> F([Stop])
    E --> F
```
