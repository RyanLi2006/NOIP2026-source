#include<bits/stdc++.h>
#define int long long
using namespace std;

bool p[1000010];
vector<int>prime;

bool isprime(int a){
    for(int i=0;prime[i]*prime[i]<=a;i++){
        if(a%prime[i]==0) return 0;
    }
    return 1;
}

int lc(int a,int b){
    return a*b/__gcd(a,b);
}

int ch(int a,int b){
    if(a%b==0) return 0;
    return (a/b+1)*b-a;
}

signed main(){
    //AK || KO
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i<=1000000;i++){
        if(p[i]==0) prime.push_back(i);
        for(int j=2;j<=i;j++){
            if(i*j>=1000000) break;
            p[j*i]=1;
            if(i%j==0) break;
        }
    }
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }else if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }else if(a%b==0||b%a==0){
            cout<<max(a,b)<<endl;
            continue;
        }
        if(a>b) swap(a,b);
        int cha=b-a,cl=ch(a,cha);
        if(cha>a){
            int minn=lc(a+cl,b+cl);
            int pos=0;
            while(cha>=a){
                if(isprime(cha)) break;
                if(cha%prime[pos]==0) {
                    cha/=prime[pos];
                    cl=ch(a,cha);
                    minn=min(minn,lc(a+cl,b+cl));
                }
                else pos++;
            }
            cout<<minn<<endl;
            continue;
        }
        a+=cl,b+=cl;
        cout<<lc(a,b)<<endl;
    }
    return 0;
}
