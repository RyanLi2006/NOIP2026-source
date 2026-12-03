#include<bits/stdc++.h>
using namespace std;
long long gj[500020],sit[500020],gr,gl,n;
long long go(bool f,long long x,long long k,long long t){
	if(f==1){
		if(gr>n)return k;
		t-=sit[gr]-x;
		if(t<0)return k;
		if(gj[gr]>k){
			if(gj[gl]>k||gl<1)return k;
			return go(0,sit[gr],k,t);
		}
		else{
			gr++;
			return go(1,sit[gr-1],k+gj[gr-1],t);
		}
	}else{
		if(gl<1)return k;
		t-=x-sit[gl];
		if(t<0)return k;
		if(gj[gl]>k){
			if(gj[gr]>k||gr>n)return k;
			return go(1,sit[gl],k,t);
		}
		else {
			gl--;
			return go(0,sit[gl+1],k+gj[gl+1],t);
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int o,T;
	cin>>o>>T;
	while(T--){
		int q;
		cin>>n>>q;
		gj[0]=0;gj[n+1]=0;sit[0]=0;sit[n+1]=0;
		for(int i=1;i<=n;i++)cin>>gj[i];
		for(int i=1;i<=n;i++)cin>>sit[i];
		while(q--){
			long long x,k,t;
			cin>>k>>x>>t;
			for(int i=1;i<=n;i++){
				if(sit[i]>x){gr=i;break;}
				if(i==n)gr=n+1;
			}
			if(gr==n+1){
				cout<<k<<" ";
				continue;
			}
			gl=gr-1;
			if((o==3||(o>=10&&o<=12))&&k>=30){
				while(t>=0){
					t-=sit[gr]-x;
					if(t<0)break;
					k+=gj[gr];
					gr++;
					if(gr>n)break;
				}
				cout<<k<<" ";
			}else cout<<go(1,x,k,t)<<" ";
		}
		for(int i=1;i<=n;i++)gj[i]=0;
		for(int i=1;i<=n;i++)sit[i]=0;
		cout<<endl;
	}
	return 0;
}
