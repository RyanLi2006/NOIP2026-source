#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=(int)1000000007;
int a[100000];
int df[100000];
int xl[100000];
int n,p;
int result;
int used[2001][2001];
unordered_map<int,int>hsh1,hsh2;
int pw(int a,int b){
	if(b==0)return 1;
    if(b==1)return a;
    else{
        int k=b/2;
        int s=pw(a,k)%MOD;
        int r=(s*s)%MOD;
        if(b%2==1)r*=a,r%=MOD;
        return r;
    }
}
void dfs(int now){
    if(now==n+1){
        unsigned hs1=0,hs2=0;
        int ans=0;
        for(int i=1;i<=n;i++){
        	if(df[i]==0)df[i]=a[i];
            hs1=df[i]+hs1*114517;
            hs2=df[i]+hs1*10000001;
            ans+=df[i];
           
        }
       
        if(hsh1[hs1]!=1&&hsh2[hs2]!=1){
            hsh2[hs2]=1,hsh1[hs1]=1;
            result+=pw(p,ans);
            result%=MOD;
	
        }
        return ;
    }
    for(int i=0;i<=n;i++){
 		
    	if(now<i&&used[now][i]==0){
    		df[now]=i;
    		for(int p=0;p<=now;p++){
    			for(int q=now;q<=i;q++){
    				used[q][p]++;
				}
			}
    		
			for(int q=now;q<=i;q++){
    			used[q][0]++;
			}
			dfs(now+1);
			for(int p=0;p<=now;p++){
    			for(int q=now;q<=i;q++){
    				used[q][p]--;
				}
			}
			for(int q=now;q<=i;q++){
    			used[q][0]--;
			}
		}
		else if(i==0&&used[now][0]==0){
			df[now]=i;
			for(int q=now;q<=n;q++){
    			used[q][now]++;
			}
			dfs(now+1);
			for(int q=now;q<=n;q++){
    			used[q][now]--;
			}
		}
		else if(used[now][i]==0){
			df[now]=i;
			dfs(now+1);
		}
	}
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
    	hsh1.clear();hsh2.clear();
        cin>>n>>p;
        result=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
        	for(int j=1;j<=n;j++){
        		used[i][j]=0;
			}
		}
        dfs(1);
        cout<<result<<"\n";
    }
  
}
//2h->0pt
//NONONONONONONOONONONONONONONONONO
//NONONONONONONOONONONONONONONONONO//NONONONONONONOONONONONONONONONONO//NONONONONONONOONONONONONONONONONO//NONONONONONONOONONONONONONONONONO//NONONONONONONOONONONONONONONONONO
//freopen("data.txt",w,water);
//give me 4pt!