#include<bits/stdc++.h>

using namespace std;

const long long int md=1e9+7,N=5005;
int c,t;
long long int n,p,s;
long long int a[N];
long long int ans;

long long int qpow(long long int a,long long int b){
    if(b==1){
        return a;
    }
    if(b%2!=0){
        return qpow(a*a*a%md,b/2);
    }
    return qpow(a*a%md,b/2);
}

int main(){

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	cin>>c>>t;
	while(t--){
        s=0;
        cin>>n>>p;
        for(long long int i=1;i<=n;i++){
            cin>>a[i];
            s+=a[i];
        }
        cout<<qpow(p,s);


	}


	return 0;
}
