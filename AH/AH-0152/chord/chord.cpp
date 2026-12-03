#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long ans;
long long delta;

void work(long long k){
	long long ta=a,tb=b;
    if (ta%k!=0){
        ta+=k-ta%k;
        tb+=k-tb%k;
    }
    else{
        ta=ta;
        tb=tb;
    }
    if (tb%ta==0){
        ans=min(ans,tb);
    }
    else{
		ans=min(ans,k*(ta/k)*(tb/k));
	}
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while (t--){
        cin>>a>>b;
        if (a>b) swap(a,b);
        //a<b
        if (b%a==0){
			cout<<b<<endl;
			continue;
		}
        delta=b-a;
        ans=a*b;
        for (long long i=1;i*i<=delta;i++){
			if (delta%i!=0) continue;
            long long x=i,y=delta/i;
            work(x);
            work(y);
        }
        cout<<ans<<endl;
    }
    return 0;
}
