#include<bits/stdc++.h>
using namespace std;
#define int long long
#define qrw ios::sync_with_stdio(0),cin.tie(0)
const int N=5e3+5,INF=LLONG_MAX/4,MOD=1e9+7;
int c,T,n,p,ans;
int a[N];
int b[N];
int qpow(int u,int v){
    int res=1;
    while(v){
        if(v&1){
            res=res*u%MOD;
        }
        u=u*u%MOD;
        v>>=1;
    }
    return res;
}
bool check(){
    for(int i=1;i<n;i++){
        for(int j=i+1;j<=n;j++){
            if((b[i]==j&&b[j]==i)&&!(a[i]==j&&a[j]==i)){
                return 0;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(b[i]!=0) continue;
        for(int j=1;j<i;j++){
            if(b[j]==i) return 0;
        }
        for(int j=i+1;j<=n;j++){
            if(b[j]==i) return 0;
        }
        if(b[i]!=i&&!(b[i]==i-1||b[i]==i+1)){
            return 0;
        }
    }
    return 1;
}
int calc(){
    int s=0;
    for(int i=1;i<=n;i++){
        s+=b[i];
        //cout<<b[i]<<" ";
    }
    //cout<<s<<"%%%\n";
    return qpow(p,s);
}
void dfs(int step){
    if(step>n){
        if(check()){
            ans=(ans+calc())%MOD;
        }
        return ;
    }
    for(int i=0;i<=n;i++){
        if(i==0&&a[step]!=0){
            //cout<<"^^^";
            continue;
        }
        b[step]=i;
        dfs(step+1);
    }
}
void solve(){
    ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    dfs(1);
    cout<<ans<<"\n";
}
signed main(){
    //cout<<qpow(2,3);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    qrw;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
/*
Loneliest-Maneskin

You'll be the saddest part of me
A part of me that'll never be mine
It's obvious
Tonight's gonna be the loneliest

The few lines did I have wrote
In case of death,that's what I want,that's what I want
So don't be sad when I be gone
There just one thing I hope you know,I love you so
Cause I don't even care about the time I've got left here
The only thing I know is that I wanna spend it
With you,with you,nobody else here
Tonight's gonna be the loneliest

You'll be the saddest part of me
A part of me that'll never be mine
It's obvious
Tonight's gonna be the loneliest
You still the oxygen I breath
I see your face when I close my eyes
It's torturous
Tonight's gonna be the loneliest

I'm sorry but I gotta go
If you ever miss me give this song another go
I just keep on thinking how you made me feel better
And all the little things we did together
In the end,in the end,it doesn't matter
If tonight's gonna be the loneliest

You'll be the saddest part of me
A part of me that'll never be mine
It's obvious
Tonight's gonna be the loneliest
You still the oxygen I breath
I see your face when I close my eyes
It's torturous
Tonight's gonna be the loneliest

[instrument]

You'll be the saddest part of me
A part of me that'll never be mine
It's obvious
Tonight's gonna be the loneliest
You still the oxygen I breath
I see your face when I close my eyes
It's torturous
Tonight is gonna be the loneliest

*/