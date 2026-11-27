#pragma once

#include <stdint.h>
#include <stddef.h>
#include "../nano_net_internal_cfg.h"

#ifdef __cplusplus
extern "C" {
#endif

#if NANO_NET_HEAP_API == NANO_NET_INTERNAL_HEAP_API
    void nano_net_ll_heap_init( uint8_t* stack_buff, uint32_t stack_buff_size, uint8_t stack_align );
#elif NANO_NET_HEAP_API == NANO_NET_CUSTOM_HEAP_API
    void nano_net_ll_heap_init( void* (*malloc)( uint32_t size ), void* (*free)( void* ptr ) );
#elif NANO_NET_HEAP_API == NANO_NET_STD_HEAP_API
    void nano_net_ll_heap_init( void );
#else
    #error "NANO_NET_HEAP_API is invalid"
#endif

void* nano_net_ll_heap_malloc(size_t size);
void nano_net_ll_heap_free(void* ptr);

void nano_net_ll_heap_get_info(uint32_t* total_size, uint32_t* used_size);

#ifdef __cplusplus
}
#endif

