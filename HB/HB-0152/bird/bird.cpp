#include <bits/stdc++.h>
using namespace std;
#define M 1000000007

inline int fr(){
    int x=0, f=1;
    char c=getchar_unlocked();
    while(c<'0' || c>'9'){
        if(c=='-'){
            f=-1;
        }
        c=getchar_unlocked();
    }
    while(c>='0' && c<='9'){
        x=x*10+c-48;
        c=getchar_unlocked();
    }
    return x*f;
}

int c, t, n, p, a[5001], s[5001], ans, num;

bool check(int l, int r, int m){
    for(int i=l;i<=r;i++){
        if(a[i]!=m){
            return true;
        }
    }
    return false;
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    c=fr();
    t=fr();
    while(t--){
        n=fr();
        p=fr();
        vector<int> x;
        ans=num=0;
        for(int i=1;i<=n;i++){
            a[i]=fr();
        }
        s[0]=0;
        for(int i=1;i<=n;i++){
            s[i]=s[i-1]+a[i];
        }
        x.push_back(s[n]);
        for(int i=1;i<=n;i++){
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n;r++){
                    if(a[r]==i){
                        continue;
                    }
                    cout<<i<<" "<<l<<" "<<r<<" ";
                    x.push_back(s[n]-s[r]+s[l-1]+(r-l+1)*i);
                    num=(num+1)%M;
                }
            }
        }
        if(p==1){
            cout<<num<<endl;
            continue;
        }
        for(int i=0;i<=num;i++){
            int step=x[i], m=1;
            while(step--){
                m=(m*p)%M;
            }
            ans=(ans+m)%M;
        }
        cout<<ans<<endl;
    }
    return 0;
}
