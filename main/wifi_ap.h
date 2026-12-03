#ifndef WIFI_AP_H
#define WIFI_AP_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define WIFI_AP_DEFAULT_SSID    "STADIA_ESP32"
#define WIFI_AP_DEFAULT_PASS    "stadiacast"
#define WIFI_AP_DEFAULT_TX_QDBM 52 /* +13 dBm */
#define WIFI_AP_DEFAULT_CHANNEL 1
#define WIFI_AP_MAX_CHANNEL     11 /* 1..11 is allowed in every regulatory domain */

void wifi_ap_init(void);
void wifi_ap_get_config(char *ssid, size_t ssid_len, int8_t *tx_qdbm);
void wifi_ap_get_pass(char *pass, size_t pass_len);
bool wifi_ap_set_tx_power(int8_t tx_qdbm);
bool wifi_ap_save_credentials(const char *ssid, const char *pass);
uint8_t wifi_ap_get_channel(void);
bool wifi_ap_save_channel(uint8_t channel); /* takes effect after reboot */
int  wifi_ap_get_peer_rssi(uint32_t peer_ip4, uint32_t exclude_ip4);

#endif /* WIFI_AP_H */
