#include "disconnect_policy.h"

bool raop_disconnect_due(uint32_t last_flush, uint32_t now, uint32_t idle_timeout_ms) {
	return (uint32_t)(now - last_flush) >= idle_timeout_ms;
}
