int mx_strlen(const char *s) {
    int i = 0;
    while(s[i] != '\0') {
        i++;
    }
    /* 
     * Counts number of symbols in string until the end of it.
     */
    return i;
}
