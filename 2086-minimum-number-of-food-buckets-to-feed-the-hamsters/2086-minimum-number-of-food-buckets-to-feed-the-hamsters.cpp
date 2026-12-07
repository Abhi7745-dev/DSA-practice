class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt=0;
        for(int i=0;i<hamsters.size();i++){
            if(i>0 && hamsters[i-1]=='f'){
                continue;
            }
            if(hamsters[i]=='H'){
                if(i+1<hamsters.size() && hamsters[i+1]=='.'){
                    cnt++;
                    hamsters[i+1]='f';
                }
                else if(i>0 && hamsters[i-1]=='.'){
                    cnt++;
                    hamsters[i-1]='f';
                }
                else{
                    return -1;
                }
            }
            else if(i>0 && hamsters[i-1]=='f'){
                 continue;
            }

        }
        return cnt;
    }
};