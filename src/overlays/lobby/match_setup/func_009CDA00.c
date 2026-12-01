/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
typedef void LobbyPageCallback(void *page);

extern LobbyPageCallback *D_00A7DDE0;
extern LobbyPageCallback func_009CDF30;

void func_009CDA00(void) {
    D_00A7DDE0 = func_009CDF30;
}
