#include<bits/stdc++.h>
using namespace std;
int a[500005],x[500005];
int answer[500005];
int n,q;
int ans=0;
void dfs(int b,int y,int tim,int timr,bool onto,int l,int r){ 
	if(tim==0){
		int nxt=upper_bound(x+1,x+n+1,y)-x;
		tim+=(x[nxt]-y);
		y=x[nxt];
		l=nxt-1,r=nxt;
	}
	if(b<a[l]&&b<a[r]){
		ans=b;
		return ;
	}
	if(tim>timr){
		ans=b;
		return ;
	}
	if(l<1&&onto==0){
		ans=b;
		return ;
	}
	if(r>n&&onto==1){
		ans=b;
		return ;
	}
	if(onto==1){
		if(b>=a[r]){
			b+=a[r];
			r++;
			tim+=abs(x[r]-y);
			y=x[r];
			dfs(b,y,tim,timr,onto,l,r);
		}
		else{
			onto=0;
			tim+=abs(x[r]-x[l]);
			y=x[l];
			dfs(b,y,tim,timr,onto,l,r);
		}
	}
	else{
		if(b>=a[l]){
			b+=a[l];
			l--;
			tim+=abs(x[l]-y);
			y=x[l];
			dfs(b,y,tim,timr,onto,l,r);
		}
		else{
			onto=1;
			tim+=abs(x[r]-x[l]);
			y=x[r];
			dfs(b,y,tim,timr,onto,l,r);
		}
	}
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			ans=0;
			int b,y,r;
			cin>>b>>y>>r;
			dfs(b,y,0,r,1,0,0);
			answer[i]=ans;
		}
		for(int i=1;i<=q;i++)cout<<answer[i]<<" ";
		cout<<endl;
	} 
	return 0;
}

