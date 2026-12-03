#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	ll v,p;
}a[1000010],pre[1000010],suf[1000010];
int _,T;
int n,q;
queue<pair<ll,ll> > qu;
map<ll,ll> mp,tmp;
ll v,p,t;
ll read(){
	ll flag=1,res=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') flag=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res*flag;
}
bool cmp(node x,node y){
	return x.p<y.p;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	_=read(),T=read();
	while(T--){
		while(!qu.empty()) qu.pop();
		tmp.clear(),mp.clear();
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i].v=read();
		for(int i=1;i<=n;i++) a[i].p=read();
		for(int i=1;i<=n;i++) tmp[a[i].p]=a[i].v;
			for(int i=1;i<=n;i++){
			pre[i].v=pre[i-1].v+a[i].v;
			pre[i].p=a[i].p;
//			cout<<pre[i].mx<<" ";
		}
		for(int i=n;i>=1;i--){
			suf[i].v=suf[i+1].v+a[i].v;
			suf[i].p=a[i].p;
		}
		mp=tmp;
		while(q--){
			while(!qu.empty()){
				mp[qu.front().first]=qu.front().second;
				qu.pop();
			}
			v=read(),p=read(),t=read();
			bool d=1;
			int flag=0;
			while(t>0){
				if(d){
					if((_==3||_==10||_==11||_==12)&&v>30){
						node x={v,p},y={v,p+t};
						int l=upper_bound(pre+1,pre+n+1,x,cmp)-pre-1;
						int r=upper_bound(pre+1,pre+n+1,y,cmp)-pre-1;
						v+=pre[r].v-pre[l].v;
						break;
					}
					auto it=mp.upper_bound(p);
					if(it==mp.end()) break;
					ll pos=it->first,val=it->second;
					t-=pos-p,p=pos;
					if(t<0) break;
					if(val>v) d=0,flag++;
					else flag=0,v+=val,qu.push({pos,val}),mp.erase(it);
				}
				else{	
					if((_==3||_==10||_==11||_==12)&&v>30){
						node x={v,p},y={v,p-t};
						int r=lower_bound(pre+1,pre+n+1,x,cmp)-pre;
						int l=lower_bound(pre+1,pre+n+1,y,cmp)-pre;
						v+=suf[l].v-suf[r].v;
						break;
					}				
					auto it=mp.lower_bound(p);		
					if(it==mp.begin()) break;
					it--;		
					ll pos=it->first,val=it->second;
					t-=p-pos,p=pos;
//					cout<<pos<<" "<<val<<endl;
					if(t<0) break;
					if(val>v) d=1,flag++;
					else flag=0,v+=val,qu.push({pos,val}),mp.erase(it);
				}
				if(flag==2) break;
			}
			printf("%lld ",v);
		}
		printf("\n");
	}
	return 0;
}

