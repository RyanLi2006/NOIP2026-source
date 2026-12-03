#include<bits/stdc++.h>
using namespace std;
int c,t,a[3];
long long f[9];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
	    int n,p;
	    cin>>n>>p;
	    for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		f[1]=p;
		for(int i=2;i<=9;i++){
			f[n]=p*f[n-1];
		}
		if(n==1)cout<<f[1];
		if(n==2)cout<<f[1]+f[2]+f[2]+f[4];
		if(n==3)cout<<f[3]+f[4]*3+f[5]*6+f[6]*7+f[7]*6+f[8]*3+f[9];
	}
    return 0;
}

