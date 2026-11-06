#pragma once

#include <stdbool.h>
#include <stdint.h>

/*
 * Return whether a deferred RAOP disconnect is due.
 *
 * The elapsed-time subtraction is intentionally unsigned so the 32-bit
 * millisecond counter may wrap without making a paused player disconnect
 * early.
 */
bool raop_disconnect_due(uint32_t last_flush, uint32_t now, uint32_t idle_timeout_ms);
