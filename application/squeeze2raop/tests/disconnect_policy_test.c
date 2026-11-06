#include <assert.h>
#include <stdint.h>

#include "disconnect_policy.h"

int main(void) {
	/* A paused device must remain connected before the configured idle timeout. */
	assert(!raop_disconnect_due(1000, 1999, 1000));
	assert(raop_disconnect_due(1000, 2000, 1000));

	/* The unsigned subtraction also handles a millisecond-counter wrap. */
	assert(raop_disconnect_due(UINT32_MAX - 499, 500, 1000));

	return 0;
}
