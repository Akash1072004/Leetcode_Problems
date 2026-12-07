class Solution {
public:
    int minimumBuckets(string hamsters) {
        
        int n = hamsters.size();
        if(n == 1 && hamsters[0] == 'H') return -1;
        if(n == 1 && hamsters[0] == '.') return 0; 
        for(int i = 0; i < n; i++) {
            if(i == 0 && hamsters[i] == 'H' && hamsters[i+1] == 'H') return -1;
            if(i == n-1 && hamsters[i] == 'H' && hamsters[i-1] == 'H') return -1;
            if(hamsters[i] == 'H' && hamsters[i+1] == 'H' && hamsters[i-1] == 'H') return -1;
        }
        int count = 0;
        for(int i = 1; i < n-1; i++) {
            if(hamsters[i] == '.' && hamsters[i-1] == 'H' && hamsters[i+1] == 'H') {
                count++;
                hamsters[i-1] = '#';
                hamsters[i+1] = '#';
            }
        }

        // cout << count << " ";

        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H') count++;
        }

        return count;

    }
};