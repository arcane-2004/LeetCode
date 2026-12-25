
class Solution {
public:
    int flipLights(int n, int presses) {
        set<int> states;
        int len = min(n, 6);

        for (int mask = 0; mask < 16; mask++) {
            int count = __builtin_popcount(mask);

            if (count > presses || (presses - count) % 2 != 0)
                continue;

            int state = (1 << len) - 1;

            for (int i = 0; i < len; i++) {
                if (mask & 1)
                    state ^= (1 << i);

                if ((mask & 2) && (i + 1) % 2 == 0)
                    state ^= (1 << i);

                if ((mask & 4) && (i + 1) % 2 == 1)
                    state ^= (1 << i);

                if ((mask & 8) && i % 3 == 0)
                    state ^= (1 << i);
            }

            states.insert(state);
        }

        return states.size();
    }
};
