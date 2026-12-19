bool isPrefixString(char* s, char** words, int wordsSize) {

    int len = 0;
    int n = strlen(s);

    for(int i = 0; i < wordsSize; i++)
    {
        int m = strlen(words[i]);

        if(strncmp(s + len, words[i], m) != 0)
        {
            return false;
        }

        len += m;

        if(len == n)
        {
            return true;
        }

        if(len > n)
        {
            return false;
        }
    }

    return false;
}
