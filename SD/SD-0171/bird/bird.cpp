#include<bits/stdc++.h>
using namespace std;

namespace smilemask{
	#define rd read()
	inline int read(){
		int num=0,sign=1;char ch=getchar();
		while(!isdigit(ch)){
			if(ch=='-') sign=-1;
			ch=getchar();
		}while(isdigit(ch)){
			num=(num<<1)+(num<<3)+ch-'0';
			ch=getchar();
		}return num*sign;
	}
	
	const int mod=1e9+7;	
	
	map <string,bool> mp;
	
	int n,p,ans;
	
	int qmi(int x,int y){
		int res=1;
		while(y){
			if(y&1) res=1ll*res*x%mod;
			x=1ll*x*x%mod;y>>=1; 
		}return res;
	}
	
	void solve(string S){
		if(mp.count(S)) return ;
		mp[S]=1;
		
		int sum=0;
		for(int i=0;i<n;i++)
			sum+=S[i]-'0';
		ans=(ans+qmi(p,sum))%mod;
		string tmp;
		for(int x=1;x<=n;x++){
			for(int l=1;l<=x;l++){
				for(int r=x;r<=n;r++){
					tmp=S;
					for(int i=l-1;i<r;i++)
						tmp[i]=x+'0'; 
					solve(tmp);
				}
			}
		} 
	}
	
	

	void Main(){
		n=rd,p=rd,ans=0;
		mp.clear();
		string S;
		for(int i=0,x;i<n;i++)
			x=rd,S=S+char(x+'0'); 
		solve(S);
		cout<<ans<<endl;
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) smilemask::Main();
	return 0;
}
/*
不是我真不会这种题啊
神秘计数啊啊啊啊啊啊啊啊啊 
*/
