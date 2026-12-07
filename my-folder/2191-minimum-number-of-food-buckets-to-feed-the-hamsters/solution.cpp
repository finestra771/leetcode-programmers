class Solution {
public:
    int minimumBuckets(string hamsters) {
        int bucket = 0;
        if(hamsters=="H") return -1;
        if(hamsters==".") return 0;
        if(hamsters==".H"|| hamsters=="H.") return 1;
        if(hamsters[hamsters.length()-1]=='H' && hamsters[hamsters.length()-2]!='.') return -1;
        if(hamsters[0]=='H'){
            if(hamsters[1]=='.'){
                hamsters[1]='F';
                bucket++;
            }
            else return -1;
        }
        if(hamsters[0]=='.' && hamsters[1]=='H' && hamsters[2]=='H'){
            hamsters[0]='F';
            bucket++;
        }
        for(int i=1;i<hamsters.length()-1;i++){
            if(hamsters[i]=='H'){
                // if it is hamster index, check if the side is both non-empty because in that case it is impossible.
                if(hamsters[i-1]=='H' && hamsters[i+1]=='H') return -1;
                // check if it's fed. if not, feed
                else if(hamsters[i-1]!='F' && hamsters[i+1]!='F' && hamsters[i+1]=='.'){
                    hamsters[i+1]='F';
                    bucket++;
                }
            }
            else if(hamsters[i]=='.'){
                if(hamsters[i+1]=='H'){
                    if(i==hamsters.length()-2){
                        hamsters[i]='F';
                        bucket++;
                    }
                    else if(hamsters[i+2]=='H'){
                        hamsters[i]='F';
                        bucket++;
                    }
                }
            }
        }
        return bucket;
    }
};
