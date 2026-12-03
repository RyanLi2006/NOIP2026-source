// 董柏辰  SN-0072 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
typedef pair<ll,ll> PI;
struct Node{
	ll wei;
	ll li;
}a[500010]; 
bool cmp(Node xx,Node yy){
	return xx.wei<yy.wei;
}
ll c,t,n,q,b,y,r,ans,tim,leave,to,now,chufa;//tim为折返一次所花时间 
bool flag=0;//无处可走 
void goon(ll sta,ll di){//向既定前进、扎根 
	if(di){
		if(b>=a[sta].li)b+=a[sta].li;
		else {
			to--;
			now=sta-1;
			r-=a[sta].wei-a[sta-1].wei;
			tim+=a[sta].wei-a[sta-1].wei;
			if(sta!=chufa)flag=1;
			return;
		}
		for(int i=sta;i<n;i++){
				ll del=a[i+1].wei-a[i].wei;
				if(del>r){
					r=-1;
					return;
				}
			if(b>=a[i+1].li){
				
				tim+=del;
				r-=del;
				
				b+=a[i+1].li;
				now=i+1;
			}
			else{
				now=leave;
				leave=i+1;
				r-=tim;
				to--;
				break;
			}
		}
	}
	else{//相反方向 
	
		if(b>=a[sta].li)b+=a[sta].li;
		else {
			flag=1;
			return;
		}
		for(int i=sta;i>1;i--){
			ll del=a[i].wei-a[i-1].wei;
			if(del>r){
				r=-1;
				return;
				}
			if(b>=a[i-1].li){
			
				tim+=del;
				r-=del;
				b+=a[i-1].li;
				now=i-1;
			}
			else{
				now=leave;
				leave=i-1;
				r-=tim;
				to++;
				break;
			}
		}
	}
	if(now==n||now==1)r=-1;
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		a[0].wei=-1e9-10;
		for(int i=1;i<=n;i++)cin>>a[i].li;
		for(int i=1;i<=n;i++)cin>>a[i].wei;
		sort(a+1,a+n+1,cmp);
		while(q--){
			cin>>b>>y>>r;
			if(y>a[n].wei){//迷失
				cout<<b<<" ";
			
				continue;
			}
			for(int i=1;i<=n;i++){//初始锚定
				if(y<a[i].wei){
					chufa=i;
					break;
				}
			}	
			leave=now=chufa;
			to=1;
			r-=(a[chufa].wei-y);
			while(r>=0){
				goon(now,to);
				if(flag)break;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0; 
}
