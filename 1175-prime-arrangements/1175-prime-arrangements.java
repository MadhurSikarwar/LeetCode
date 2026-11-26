class Solution {
    public int numPrimeArrangements(int n) {
        int pr=0;
        boolean[] isPrime = new boolean[n + 1]; 
        for (int i = 0; i <= n; i++) isPrime[i] = true; 
        for (int p = 2; p * p <= n; p++) 
            if (isPrime[p])
                for (int i = p * p; i <= n; i += p) 
                    isPrime[i] = false; 
        
        for (int i = 2; i <= n; i++)
            if (isPrime[i]) pr++;

        long fact = 1;

        for (int i = 1; i <= pr; i++) {
            fact = (fact * i) % 1000000007;
        }

        for (int i = 1; i <= n - pr; i++) {
            fact = (fact * i) % 1000000007;
        }
        return (int) fact;
    }
}