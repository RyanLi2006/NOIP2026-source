#include<bits/stdc++.h>
using namespace std;
#define int long long
int rd(){
	char ch=getchar();
	int rs=0;
	while('0'<=ch&&ch<='9'){
		rs=(rs<<1)+(rs<<3)+ch-'0';
		ch=getchar();
	}
	return rs;
}
int c,t;
int a,b,ans;
int ck(int x){
	int ka=a/x+1-(a%x==0);
	return ka*ka*x+ka*c;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=rd();t=rd();
	while(t--){
		a=rd();b=rd();
		if(a>b)swap(a,b);
		c=b-a;
		ans=LLONG_MAX;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,ck(i));
				ans=min(ans,ck(c/i));
			}
		}
		if(c==0)ans=a;
		cout<<ans<<'\n';
	}
	return 0;
} 
