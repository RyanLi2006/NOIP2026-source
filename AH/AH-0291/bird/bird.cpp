#include<iostream>
#include<cstdio>
#include<vector>
#include<map>
using namespace std;
const long long mod=1000000007;
int n,ans;
int pow_mod[25000010];
map<vector<int>,bool> dict;
void dfs(vector<int> vec){
    int tot=0;
    for(int i=0;i<n;i++){
        tot+=vec[i];
    }
    ans+=pow_mod[tot];
    ans%=mod;
    dict[vec]=true;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            for(int k=i;k<n;k++){
                vector<int> vec2;
                for(int l=0;l<n;l++){
                    if(l>=j  &&  l<=k){
                        vec2.push_back(i+1);
                    }
                    else{
                        vec2.push_back(vec[l]);
                    }
                }
                if(!dict[vec2]){
                    dfs(vec2);
                }
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--){
        long long p;
        scanf("%d %lld",&n,&p);
        pow_mod[0]=1;
        for(int i=1;i<=n*n;i++){
            pow_mod[i]=(long long)pow_mod[i-1]*p%mod;
        }
        vector<int> vec;
        for(int i=0;i<n;i++){
            int num;
            scanf("%d",&num);
            vec.push_back(num);
        }
        dict.clear();
        ans=0;
        dfs(vec);
        printf("%d\n",ans);
    }
    return 0;
}