#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int n,p;
int a[5005];
int b[5005];

int qpow(int a,int b){
    if(b==1){
        return a;
    }

    if(b==0){
        return 1;
    }

    int x; x=qpow(a,b/2);

    if(b%2){
        return x*x%mod*a;
    }
    else{
        return x*x%mod;
    }
}

int ans;
map <string,int> mp;
void dfs(int cnt,string s){
    if(cnt>n){
        if(!mp[s]){
            mp[s]=1;

            int pp; pp=0;
            for(int i=1;i<=n;i++){
                pp+=s[i]-'0';
            }

            ans+=qpow(p,pp);
        }

        return;
    }

    string t; t=s;
    dfs(cnt+1,t);

    for(int l=1;l<=b[cnt];l++){
        for(int r=n;r>=b[cnt];r--){
            t=s;

            for(int i=l;i<=r;i++){
                t[i]='0'+b[cnt];
            }

            dfs(cnt+1,t);
        }
    }
}

void brute_force(){
    map <string,int> mp;
    int jc; jc=1;
    for(int i=1;i<=n;i++){
        jc*=i;
        b[i]=i;
    }

    string s;
    string t; t="~";
    for(int i=1;i<=n;i++){
        //cout<<(char)(a[i]+'0')<<endl;
        t+=(char)(a[i]+'0');
    }

    ans=0;

    for(int l=1;l<=jc;l++){
        s=t;
        mp.clear();
        dfs(1,s);
        next_permutation(b+1,b+1+n);
    }

    cout<<ans<<endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,_; cin>>c>>_;

    while(_--){
        cin>>n>>p;

        for(int i=1;i<=n;i++){
            cin>>a[i];
        }

        brute_force();
    }

    return 0;
}
/*
Est Score: 4
Est Total Score: 100+16+4+0=120

i afo today.
but wheres my 1=
i got 1= when i was junior 3
but why no 1= when senior 12
why
i cant do any of the subtasks
just two brute forces on t2 and t3
help me..
forget about it 
i want to play maimai
well i guess my luogu username says it all..
_EternalRegrets_ OI(2021-2026)

--635361,BJ-S01445,BJ-0160
*/
