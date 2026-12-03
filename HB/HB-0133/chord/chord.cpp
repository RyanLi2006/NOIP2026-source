#include<bits/stdc++.h>
using namespace std;
#define int64 long long
#define Tianyi 712

// hua feng xia yun
// luo shui tian yi
// lty->8(:D
// NOIP2026 rp++

// luogu uid 630366 AFOed
// make me on mi huo xing wei da shang thx

// 12:45 wo fa xian wo shi qu
// afo 15min later
// i don't know how to whk
// maybe 2=?
// my whk=oi=🐛
// i am nailoong
// i am nailoong
// i am the real nailoog

// 100 36(~60) eps eps
// goodbye oi! 
// maybe hello acm!

// gaokao rp++! i want 650pts+ but im fw
// big#Surprise@26

inline void fileio(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
}

//900000001 999999991
int64 c,t,a,b;
int main(){
    fileio();
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(b>a){//swap
            int64 tmp=b;
            b=a;
            a=tmp;
        }
        bool flag=1;
        while(a%b){
            if(a/b==1){
                // cout<<a*b/__gcd(a,b)<<"\n";
                // cerr<<__gcd(a,b)<<"\n";

                int64 ans1=a-b;
                int64 ans=a*b/__gcd(a,b);
                int64 j=1,_a,_b;
                vector<int64> vec;
                vec.push_back(1);
                // cerr<<ans1<<" ";
                for(int64 i=2;i*i<=ans1;i++){
                    int cnt1=0;
                    while(ans1%i==0){
                        // j*=i;
                        // int64 tmp=j-(b%j);
                        // _a=a+tmp;
                        // _b=b+tmp;
                        // ans=min(_a*_b/__gcd(_a,_b),ans);
                        ans1/=i;
                        cnt1++;
                        // cerr<<i<<" ";
                        // vec.push_back(i);
                        // cerr<<i<<" "<<j<<" ";
                        // cerr<<_a<<" "<<_b<<" "<<ans1<<" "<<ans<<"\n";
                    }
                    // vec.push_back(i);
                        int len=vec.size();
                        // cerr<<len<<":";
                        j=1;
                    for(int x=1;x<=cnt1;x++){
                        j*=i;
                        for(int y=0;y<len;y++){
                            int64 obj=vec[y];
                            vec.push_back(obj*j);
                            // cerr<<obj<<" "<<obj*j<<"\n";
                        }
                        
                    }
                    // cerr<<"\n";
                    // a=_a,b=_b;
                }
                int len=vec.size();
                        // cerr<<len<<":";
                        j=ans1;
                        for(int y=0;y<len;y++){
                            int64 obj=vec[y];
                            vec.push_back(obj*j);
                            // cerr<<obj<<" "<<obj*j<<"\n";
                        }
                    
                // cerr<<"\n";
                for(auto obj:vec){
                        int64 tmp=obj-(b%obj);
                        _a=a+tmp;
                        _b=b+tmp;
                        ans=min(_a*_b/__gcd(_a,_b),ans);
                        // cerr<<_a<<" "<<_b<<" "<<obj<<" "<<ans<<"\n";
                }
                // j=ans1;
                //         int64 tmp=j-(b%j);
                //         a+=tmp;
                //         b+=tmp;
                //         ans=min(a*b/__gcd(a,b),ans);
                //         cerr<<a<<" "<<b<<" "<<ans1<<" "<<ans<<"\n";
                cout<<ans<<"\n";
                flag=0;
                break;
            }
            int64 ans=(a%b);
            // cerr<<a/b<<" "<<ans%(a/b-1);
            if(!(ans%(a/b-1))){
                ans/=(a/b-1);
                // cerr<<" 1\n";
            }else{
                ans/=(a/b-1);ans++;
                // cerr<<" 2\n";
            }
            
            a+=ans;
            b+=ans;
            // cerr<<"+"<<ans<<" "<<a<<" "<<b<<"\n";
        }
        if(flag)
            cout<<a<<"\n";
    }
    return 0;
}