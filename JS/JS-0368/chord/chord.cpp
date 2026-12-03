#include<bits/stdc++.h>
using namespace std;
int T;
long long a,b,m,n;
long long gc(long long a,long long b){
    if(b==0)return a;
	return gc(b,a%b);
}
int main(){
    cin.tie(0);
    cout.tie(0);
    ios_base::sync_with_stdio(false);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>T>>T;
    while(T--){
        cin>>a>>b;
        if(b>a)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a%b==0){
            cout<<a<<"\n";
            continue;
        }
        if(a-b==1){
            cout<<a*b<<"\n";
            continue;
        }
        long long t=(b/(a-b))*(a-b);
        if(a>2*b){
            for(long long i=(long long)(sqrt(a-b));i>=1;i--){
                if(i*b>a-b)i=(long long)(a-b)/b;
                if((a-b)%i==0){
                    cout<<(a-b)+(a-b)/i<<"\n";
                    break;
                }
            }
            continue;
        }
        long long minn=a*b/gc(a,b);
        //cout<<b-t<<" ";
        for(long long i=1;i*i<=a-b;i++){
            if((a-b)%i==0){
                n=(a-b)/i;
                if((a-b)/i+t>b)minn=min(minn,((a-b)/i+t)*((a-b)/i+t-b+a)/(a-b)*i);
                if((a-b)/n+t>b)minn=min(minn,((a-b)/n+t)*((a-b)/n+t-b+a)/(a-b)*i);
                //cout<<((a-b)/i+t)*((a-b)/i+t-b+a)/(a-b)*i<<" "<<((a-b)/n+t)*((a-b)/n+t-b+a)/(a-b)*i<<'\n';
                //cout<<i<<" "<<(a-b)<<" "<<t<<"\n"<<minn<<"\n";
                //minn=min(minn,min(((a-b)/i+t)*((a-b)/i+t-b+a),((a-b)/n+t)*((a-b)/n+t-b+a)));
            }
        }
        cout<<minn<<"\n";
        continue;
    }
}
