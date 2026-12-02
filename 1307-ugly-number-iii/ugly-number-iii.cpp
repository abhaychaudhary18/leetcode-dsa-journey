// class Solution {
// public:
// long long findLCM(long long a, long long b){
//     return a/gcd (a,b)*b;
// }
//     int nthUglyNumber(int n, int a, int b, int c) {
//         long  long ab = findLCM(a,b);
//         long  long bc = findLCM(b,c);
//         long  long ac = findLCM(a,c);
//         long  long abc = findLCM(ab,c);
//         long long low =1 , high = 2e9;
//         while(low < high){
//             long long mid = low + (high -low)/2;
//             long long cnt = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
//          if (cnt <n)
//             low = mid +1;
//         else 
//            high = mid;
//         }
//         return low;
        
//     }
// };

class Solution{
    public:
    long long findLCM(long long a , long long b){
        return a/gcd (a,b)*b;
    }
    int nthUglyNumber(int n , int a , int b , int c){
        long long ab = findLCM(a,b);
        long long bc = findLCM(b,c);
        long long ac = findLCM(a,c);
        long long abc = findLCM(ab,c);
        long long low =1, high = 2e9;
        while(low<high){
            long long mid = low +(high-low)/2;
            long long cnt = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
        if(cnt < n)
            low = mid +1;
        else 
            high = mid;
        }
        return low;
    }
};





















