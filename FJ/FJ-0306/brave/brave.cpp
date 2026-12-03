#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,ad[500010],pos[500010],pre[500010],pass[500010],arr[500010],myad,mypos,tim;
void solvec(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>ad[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+ad[i];
		for(int i=1;i<=n;i++)pass[i]=ad[i]-pre[i-1];
		for(int i=1;i<=n;i++)arr[i]=max(arr[i-1],pass[i]);
		while(q--){
			cin>>myad>>mypos>>tim;
			int l=0,r=n;
			while(l<r){
				int mid=(l+r)/2+1;
				if(arr[mid]>myad)r=mid-1;
				else l=mid;
			}
			int ans=l;
			l=0,r=n;
			while(l<r){
				int mid=(l+r)/2+1;
				if(pos[mid]-mypos>tim)r=mid-1;
				else l=mid;
			}
			ans=min(ans,l);
			cout<<myad+pre[ans]<<' ';
		}
		cout<<'\n';
	}
}
void baoli(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>ad[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+ad[i];
		for(int i=1;i<=n;i++)pass[i]=ad[i]-pre[i-1];
		for(int i=1;i<=n;i++)arr[i]=max(arr[i-1],pass[i]);
//		if(cnt==54){
//			cout<<n<<' '<<q<<'\n';
//			for(int i=1;i<=n;i++)cout<<ad[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++)cout<<pos[i]<<' ';
//			cout<<'\n';
//		}
		while(q--){
			cin>>myad>>mypos>>tim;
//			if(cnt!=54)continue;
//			else cout<<myad<<' '<<mypos<<' '<<tim<<'\n';
			int nowface=1,rightest,leftest,nowad,nowp;
			int l=0,r=n;
			while(l<r){
				int mid=(l+r)/2+1;
				if(mypos<=pos[mid])r=mid-1;
				else l=mid;
			}
//			cout<<"L:"<<l<<'\n';
			if(l==n){
				cout<<myad<<' ';continue;
			}
//			if(l==0){
//				int ll=0,rr=n;
//				while(ll<rr){
//					int mid=(ll+rr)/2+1;
//					if(arr[mid]>myad)rr=mid-1;
//					else ll=mid;
//				}
//				int ans=ll;
//				ll=0,rr=n;
//				while(ll<rr){
//					int mid=(ll+rr)/2+1;
//					if(pos[mid]-mypos>tim)rr=mid-1;
//					else ll=mid;
//				}
//				ans=min(ans,ll);
//				cout<<myad+pre[ans]<<' ';
//				continue;
//			}
			l++;
			if(pos[l]-mypos>tim){
				cout<<myad<<' ';continue;
			}
			tim-=pos[l]-mypos;
			rightest=l;leftest=l;nowad=myad;nowp=l;
			while(tim>=0){
				if(nowad>=ad[nowp])nowad+=ad[nowp];
				else nowface*=-1;
				if(nowad<ad[leftest]&&nowad<ad[rightest]&&leftest!=rightest)break;
				if(nowface==1){
					if(nowp==rightest){
						if(nowp==n)break;
						if(pos[nowp+1]-pos[nowp]<=tim)rightest=++nowp,tim-=pos[nowp+1]-pos[nowp];
						else break;
					}
					else if(pos[rightest]-pos[nowp]>tim)break;
					else{
						tim-=pos[rightest]-pos[nowp];
						nowp=rightest;
					}
				}
				else{
					if(leftest==0)break;
					if(nowp==leftest){
						if(nowp==1)break;
						if(pos[nowp]-pos[nowp-1]<=tim)leftest=--nowp,tim-=pos[nowp]-pos[nowp-1];
						else break;
					}
					else if(pos[nowp]-pos[leftest]>tim)break;
					else{
						tim-=pos[nowp]-pos[leftest];
						nowp=leftest;
					}
				}
			}
			cout<<nowad<<' ';
		}
		cout<<'\n';
	}
}
void solveb(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>ad[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+ad[i];
		for(int i=1;i<=n;i++)pass[i]=ad[i]-pre[i-1];
		for(int i=1;i<=n;i++)arr[i]=max(arr[i-1],pass[i]);
//		if(cnt==54){
//			cout<<n<<' '<<q<<'\n';
//			for(int i=1;i<=n;i++)cout<<ad[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++)cout<<pos[i]<<' ';
//			cout<<'\n';
//		}
		while(q--){
			int flag=0;
			cin>>myad>>mypos>>tim;
//			if(cnt!=54)continue;
//			else cout<<myad<<' '<<mypos<<' '<<tim<<'\n';
			int nowface=1,rightest,leftest,nowad,nowp;
			int l=0,r=n;
			while(l<r){
				int mid=(l+r)/2+1;
				if(mypos<=pos[mid])r=mid-1;
				else l=mid;
			}
//			cout<<"L:"<<l<<'\n';
			if(l==n){
				cout<<myad<<' ';continue;
			}
//			if(l==0){
//				int ll=0,rr=n;
//				while(ll<rr){
//					int mid=(ll+rr)/2+1;
//					if(arr[mid]>myad)rr=mid-1;
//					else ll=mid;
//				}
//				int ans=ll;
//				ll=0,rr=n;
//				while(ll<rr){
//					int mid=(ll+rr)/2+1;
//					if(pos[mid]-mypos>tim)rr=mid-1;
//					else ll=mid;
//				}
//				ans=min(ans,ll);
//				cout<<myad+pre[ans]<<' ';
//				continue;
//			}
			l++;
			if(pos[l]-mypos>tim){
				cout<<myad<<' ';continue;
			}
			tim-=pos[l]-mypos;
			rightest=l;leftest=l;nowad=myad;nowp=l;
			while(tim>=0){
				if(nowad>=ad[nowp])nowad+=ad[nowp];
				else nowface*=-1;
				if(nowad>=30){
					if(nowface==1)nowad+=pre[n]-pre[nowp];
					else nowad+=pre[nowp-1];
					cout<<nowad<<' ';
					flag=1;
					break;
				}
				if(nowad<ad[leftest]&&nowad<ad[rightest]&&leftest!=rightest)break;
				if(nowface==1){
					if(nowp==rightest){
						if(nowp==n)break;
						if(pos[nowp+1]-pos[nowp]<=tim)rightest=++nowp,tim-=pos[nowp+1]-pos[nowp];
						else break;
					}
					else if(pos[rightest]-pos[nowp]>tim)break;
					else{
						tim-=pos[rightest]-pos[nowp];
						nowp=rightest;
					}
				}
				else{
					if(leftest==0)break;
					if(nowp==leftest){
						if(nowp==1)break;
						if(pos[nowp]-pos[nowp-1]<=tim)leftest=--nowp,tim-=pos[nowp]-pos[nowp-1];
						else break;
					}
					else if(pos[nowp]-pos[leftest]>tim)break;
					else{
						tim-=pos[nowp]-pos[leftest];
						nowp=leftest;
					}
				}
			}
			if(!flag)cout<<nowad<<' ';
		}
		cout<<'\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	pre[0]=0;arr[0]=0;
	if(c>=15&&c<=17){
		solvec();//12pts
	}
	else if(c>=10&&c<=12){
		solveb();
	}
	else{
		baoli();
	}
	return 0;
}

