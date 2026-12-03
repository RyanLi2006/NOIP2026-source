#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,cn,x,ans[105];
long long abc(long long l,long long r){
	long long w=l%r;
	if(w==0){
		return r;
	}
	abc(r,w);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			ans[j]=a;
			continue;
		}
		cn=a-b;
		for(int i=1;i<=a*cn;i++){
			if(cn*i>=a) {
				x=cn*i-a;
				break;
			}
		}
		int num=abc(a+x,b+x);
		ans[j]=(a+x)*(b+x)/num;
		//cout<<num;
	}
	for(int i=1;i<=t;i++){
		cout<<ans[i]<<endl;
	}
	return 0;
} 
