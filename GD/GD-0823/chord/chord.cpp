#include<bits/stdc++.h>
using namespace std;
int c,t;
long long lca(int a,int b){
	return b==0?a:lca(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long l=lca(a,b),c=a-b;
		if(l==b){
			cout<<a<<endl;continue;
		}else if(l==a){
			cout<<b<<endl;continue;
		}
		if(c==1){
			cout<<a*b/l<<endl;
			continue;	
		}
		else if(c<b){
			long long a1=a;
			a=c*(a/c)+c;
			b+=(a-a1); 
			cout<<a*b/lca(a,b)<<endl;
			continue;
		}
		if(c%(c/b)==0)c=c/(c/b);
		long long ans=c*(a/c);
		if(a%c)ans+=c;
		cout<<ans<<endl; 
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

