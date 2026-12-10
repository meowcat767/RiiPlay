# RiiPlay Protocol

Protocol version 1 is reserved for the first implementation.

Planned message families:

- `HELLO` / `WELCOME`: client and protocol negotiation
- `AUTH`: account/session authentication
- `ROOM_CREATE` / `ROOM_JOIN` / `ROOM_LEAVE`: matchmaking
- `PEER_CANDIDATES`: exchange NAT traversal candidates
- `RELAY_ALLOCATE`: request a relay allocation
- `INPUT_FRAME`: gameplay input frame
- `PING` / `PONG`: latency and liveness

The wire format, byte order, maximum packet size, authentication, replay protection,
and timeout rules must be specified before implementing the network client.
