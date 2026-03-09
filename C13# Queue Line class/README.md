# Queue Line System Simulation

A **C++ program** that simulates a real-world queue line system, such as those found in **banks, customer service centers, or ticketing counters**.
It allows issuing tickets, tracking waiting clients, and serving them in order.

---

# Features

- Issue tickets with a custom prefix and automatic timestamp.
- Queue statistics: total tickets issued, number of served clients, and current waiting clients.
- Display tickets in both **left-to-right** and **right-to-left** order.
- Print detailed ticket information including **issue time** and **estimated waiting time**.
- Serve the next client (remove the front ticket from the queue).

---

## Requirements

- C++ compiler supporting.

- Standard C++ libraries:
`<iostream>`,` <queue>`, `<ctime>`, `<string>`, `<iomanip>`, `<stack>`.

## Project Structure
The code consists of a single header file (`clsQueueLine.h`) and a driver `main()` function (included in the same file for simplicity).
The main class `clsQueueLine` contains a nested class `clsTicket` to represent each ticket.

## Class `clsTicket` (nested)
Represents an individual ticket.
## Class `clsTicket`

| Member / Method | Description |
|-----------------|-------------|
| `clsTicket(number, prefix, waitingClients, avgServeTime)` | Constructor |
| `Number()` | Returns the ticket number |
| `Prefix()` | Returns the ticket prefix |
| `TicketTime()` | Returns the issue date/time as a string |
| `WatingClients()` | Returns the number of clients waiting ahead when this ticket was issued |
| `AverageServeTime()` | Returns the average serve time (in minutes) per client |
| `FullNumber()` | Returns the full ticket ID (`prefix + number`) |
| `PrintTicket()` | Prints ticket details including estimated waiting time |
| `static GetSystemDateTimeString()` | Returns current system date/time as a formatted string |

---

## Class `clsQueueLine`

Manages the queue of tickets.

| Method / Constructor | Description |
|----------------------|-------------|
| `clsQueueLine(string prefix, int averageServeTime)` | Constructor: sets the ticket prefix and the average service time per client (in minutes) |
| `IssueTicket()` | Creates a new ticket, assigns the next number, records current time and waiting clients, and adds it to the queue |
| `PrintInfo()` | Displays queue statistics: prefix, total tickets, served clients, waiting clients |
| `PrintTicketsLineRTL()` | Prints the full ticket numbers in the queue from right to left (as they appear in the queue) |
| `PrintTicketsLineLTR()` | Prints the full ticket numbers in the queue from left to right (reverse order) |
| `PrintAllTickets()` | Prints detailed information for every ticket currently in the queue |
| `ServeNextClient()` | Removes the front ticket from the queue (serves the client). Returns `false` if queue is empty |
## Example Output (Partial)
```text
Pay Bills Queue Info:

_____________________________

         Queue Info

_____________________________

Prifex          = A0
Total Tickets   = 5
Served Clients  = 0
Wating Clients  = 5
_____________________________


  Tickets: A01  <---  A02  <---  A03  <---  A04  <---  A05  <---

  Tickets: A05  --->  A04  --->  A03  --->  A02  --->  A01  --->


         ---Tickets---
==============================

-----------------------------

         A01

9/3/2026 - 20:48:8
Wating Clients = 0
Serve Time In =
0 Minutes.

-----------------------------


-----------------------------

         A02

9/3/2026 - 20:48:8
Wating Clients = 1
Serve Time In =
10 Minutes.

-----------------------------


-----------------------------

         A03

9/3/2026 - 20:48:8
Wating Clients = 2
Serve Time In =
20 Minutes.

-----------------------------


-----------------------------

         A04

9/3/2026 - 20:48:8
Wating Clients = 3
Serve Time In =
30 Minutes.

-----------------------------


-----------------------------

         A05

9/3/2026 - 20:48:8
Wating Clients = 4
Serve Time In =
40 Minutes.

-----------------------------



Pay Bills Queue After Serving One client

_____________________________

         Queue Info

_____________________________

Prifex          = A0
Total Tickets   = 5
Served Clients  = 1
Wating Clients  = 4
_____________________________


Subscriptions Queue Info:

_____________________________

         Queue Info

_____________________________

Prifex          = B0
Total Tickets   = 3
Served Clients  = 0
Wating Clients  = 3
_____________________________


                Tickets: B01  <---  B02  <---  B03  <---

                Tickets: B03  --->  B02  --->  B01  --->


         ---Tickets---
==============================

-----------------------------

         B01

9/3/2026 - 20:48:8
Wating Clients = 0
Serve Time In =
0 Minutes.

-----------------------------


-----------------------------

         B02

9/3/2026 - 20:48:8
Wating Clients = 1
Serve Time In =
5 Minutes.

-----------------------------


-----------------------------

         B03

9/3/2026 - 20:48:8
Wating Clients = 2
Serve Time In =
10 Minutes.

-----------------------------



Subscriptions Queue After Serving One client

_____________________________

         Queue Info

_____________________________

Prifex          = B0
Total Tickets   = 3
Served Clients  = 1
Wating Clients  = 2
_____________________________
```
