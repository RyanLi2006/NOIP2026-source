#include<bits/stdc++.h>
#define int long long
using namespace std;

bool isprime[100005];
int prime[100005];
int prm[100005];
int q[100005];
int ed;
int cnt;
int ans=LLONG_MAX;

void dfs(int time,int a,int b,int tmp,int now){
    //char c; cin>>c;
    //cout<<time<<" "<<a<<" "<<b<<" "<<tmp<<" "<<now<<endl;
    if(time>ed){
        if(tmp!=1){
            dfs(time+1,a,b,1,now*tmp);
            dfs(time+1,a,b,1,now);
        }
        else{
            if(now==1){
                ans=min(ans,a*b);
            }
            else{
                int A,B;
                A=(a-1)/now+1;
                B=(b-1)/now+1;
                //cout<<"new "<<A<<" "<<B<<" "<<now<<endl;
                ans=min(ans,A*B*now);
            }
        }

        return;
    }

    int nn; nn=now;
    dfs(time+1,a,b,tmp,nn);
    for(int i=1;i<=prm[q[time]];i++){
        nn*=prime[q[time]];
        dfs(time+1,a,b,tmp,nn);
    }
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,_; cin>>c>>_;

    isprime[1]=1;
    for(int i=1;i<=100000;i++){
        if(!isprime[i]){
            prime[++cnt]=i;
            //cout<<i<<endl;

            for(int j=i+i;j<=100000;j+=i){
                isprime[j]=1;
            }
        }
    }
    //cout<<cnt<<endl;

    while(_--){
        int a,b; cin>>a>>b;
        if(a>b){
            swap(a,b);
        }

        memset(prm,0,sizeof prm);
        ed=0;
        int diff; diff=b-a;
        int tmp; tmp=diff;

        for(int i=1;i<=cnt && prime[i]<=tmp;i++){
            if(tmp%prime[i]==0){
                q[++ed]=i;
            }

            while(tmp%prime[i]==0){
                tmp/=prime[i];
                prm[i]++;
            }
        }

        ans=LLONG_MAX;
        if(diff==0){
            cout<<a<<endl;
        }
        else{
            dfs(1,a,b,tmp,1);
            cout<<ans<<endl;
        }
    }

    return 0;
}
/*
Est Score:100
9:10
wow i spent 40 min on this t1
im so bad at oi
*/
