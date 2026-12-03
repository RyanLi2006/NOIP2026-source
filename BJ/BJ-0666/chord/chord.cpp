#include <bits/stdc++.h>
#define ll long long
using namespace std;

int C,T,cmj;
ll a,b,lcm_a_b;
int mj[40];

bool vp[32001];
int cp,p[8000];

void rd(){
    for(int i=2;i<=32000;i++){
        if(!vp[i]){
            p[++cp]=i;
            //cout<<i<<" ";
            for(int j=2;p[cp]*j<=32000;j++){
                vp[p[cp]*j]=1;
            }
        }
    }
}

ll gcd(ll x,ll y){
    return (y?gcd(y,x%y):x);
}

ll lcm(ll x,ll y){
    return x*y/gcd(x,y);
}

ll solve(int i,bool ch,int m){
    //cout<<i<<" "<<ch<<" "<<m<<"\n";
    int x=m*(ch?mj[i]:1);
    if(i==cmj){
        return (b%x?lcm(a+x-b%x,b+x-b%x):lcm_a_b);
    }
    return (!ch and mj[i+1]==mj[i]?solve(i+1,0,x):min(solve(i+1,0,x),solve(i+1,1,x)));
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    rd();
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        ll k=a-b;
        lcm_a_b=lcm(a,b);
        if(k==1 or k==0){
            cout<<lcm_a_b<<"\n";
            continue;
        }
        if(16<=C and C<=18){
            cout<<min(lcm_a_b,lcm(a+k-b%k,b+k-b%k))<<"\n";
            continue;
        }
        //for(int i=1;i<40;i++){
        //    mj[i]=0;
        //}
        int x=k;
        cmj=0;
        for(int j=1;j<=cp and p[j]*p[j]<=k and x>1;j++){
            while(x%p[j]==0){
                x/=p[j];
                mj[++cmj]=p[j];
            }
        }
        if(x>1){
            mj[++cmj]=x;
        }
        cout<<min(solve(1,1,1),solve(1,0,1))<<"\n";
    }
    return 0;
}

//Am I wasting my time?
