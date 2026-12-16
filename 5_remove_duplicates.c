#include <stdio.h>

int main() {
    int n[] = {1, 2, 3, 4, 3, 3, 4, 5, 6, 4, 11, 3, 3};
    int x = n[0];
    int n_len = sizeof(n) / sizeof(n[0]);
    for (int i = 0; i < n_len; i++) {
        if (n[i] > x) {
            x = n[i];
        }
    }

    int l[x + 1];
    for (int j = 0; j < x + 1; j++) {
        l[j] = 0;
    }

    for (int s = 0; s < n_len; s++) {
        l[n[s]] += 1;
    }

    int m[x+1];
    int m_index = 0;
    for (int u = 0; u < x + 1; u++) {
        if (l[u] > 0) {
            m[m_index] = u;
            m_index++;
        }
    }

    for (int i = 0; i < m_index; i++) {
        printf("%d ", m[i]);
    }

    return 0;
}