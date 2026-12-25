bool isAnagram(char* s, char* t) {
    int freq[26] = {0};

    if(strlen(s) != strlen(t)) {
        return false;
    }

    for(int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for(int i = 0; i < 26; i++) {
        if(freq[i] != 0) {
            return false;
        }
    }

    return true;
}