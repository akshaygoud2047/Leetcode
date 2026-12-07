class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int i = 0;

        int count = 0;

        while(i < n){
            char ch = hamsters[i];
            if(ch == 'H'){
                if(i<n && hamsters[i+1] == '.'){
                    i+=3;
                    count++;
                }
                else if(i >=1 && hamsters[i-1] == '.'){
                    i+=1;
                    count++;
                }
                else{
                    return -1;
                }
            }
            else{
                i++;
            }
        }
        return count;
    }
};