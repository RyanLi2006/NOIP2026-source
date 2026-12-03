#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,b,y,r,n,q,ti,L,R,pos,sum,ma;
bool flag;
const ll N=5e5+10;
ll a[N],x[N],pref[N],ans[N];
pair<ll,ll>pa[N],pa2[N];
tuple<ll,ll,ll,ll>que[N],que2[N];
//void left(){
//	while(ti<=r&&L>=1){
//		ti+=abs(x[L]-pos);
//		pos=x[L];
//		if(ti>r)return;
//		if(sum>=a[L])sum+=a[L],L--,flag=1;
//		else return;
//	}
//}
//void right(){
//	while(ti<=r&&R<=n){
//		ti+=abs(x[R]-pos);
//		pos=x[R];
//		if(ti>r)return;
//		if(sum>=a[R])sum+=a[R],R++,flag=1;
//		else return;
//	}
//}
//void sub1(){
//	ti=0,pos=y,sum=b;
//	R=upper_bound(x+1,x+n+1,y)-x,L=upper_bound(x+1,x+n+1,y)-x-1;
////	cout<<"---------------\nhere "<<pos<<" "<<sum<<" "<<L<<" "<<R<<"\n";
//	while(1){
//		if(R>n)break;
//		flag=0;
//		right();
////		cout<<"go right "<<pos<<" "<<sum<<" "<<L<<" "<<R<<endl;
//		if(R>n)break;
//		if(ti>r)break;
//		if(L<1)break;
//		left();
////		cout<<"go left "<<pos<<" "<<sum<<" "<<L<<" "<<R<<endl;
//		if(L<1)break;
//		if(ti>r||flag==0)break;
//	}
//	cout<<sum;
//}
void subc(){
	for(ll i=1;i<=n;i++){
		pref[i]=pref[i-1]+a[i];
		pa[i]={a[i]-pref[i-1],i};
	}
	sort(pa+1,pa+n+1);
	for(ll i=1;i<=q;i++){
		cin>>b>>y>>r;
		que[i]=tuple<ll,ll,ll,ll>{b,y,r,i};
	}
	sort(que+1,que+q+1);
	ll mi=n+1;
	for(ll i=q,j=n;i>=1;i--){
		ll qb=get<0>(que[i]),qy=get<1>(que[i]),qr=get<2>(que[i]),id=get<3>(que[i]);
		while(j>=1&&pa[j].first>qb){
			mi=min(mi,pa[j].second);
			j--;
		}
		ll pos=upper_bound(x+1,x+n+1,qy+qr)-x-1;
		ans[id]=pref[min(pos,mi-1)]+qb;
	}
	for(ll i=1;i<=q;i++){
		cout<<ans[i];
		if(i<q)cout<<" ";
	}
	cout<<"\n";
}
//-----------------------------------------------
void left(){
	while(ti<=r&&L>=1){
		ti+=abs(x[L]-pos);
		pos=x[L];
		if(ti>r)return;
		if(sum>=ma){
			ll p=R,ls=1,rs=L;
//			cout<<"limit left "<<pos<<" "<<sum<<"\n";
			while(ls<=rs){
				ll mid=(ls+rs)>>1;
				if(abs(x[mid]-pos)<=r-ti)p=mid,rs=mid-1;
				else ls=mid+1;
			}
//			cout<<"p "<<p<<"\n";
			sum+=pref[L]-pref[p-1];
			ti+=abs(x[p]-pos);
			pos=x[p];
			break;
		}
		if(sum>=a[L])sum+=a[L],L--,flag=1;
		else return;
	}
}
void right(){
	while(ti<=r&&R<=n){
		ti+=abs(x[R]-pos);
		pos=x[R];
		if(ti>r)return;
		if(sum>=ma){
//			cout<<"limit right "<<pos<<" "<<sum<<"\n";
			ll p=R,ls=R,rs=n;
			while(ls<=rs){
				ll mid=(ls+rs)>>1;
				if(abs(x[mid]-pos)<=r-ti)p=mid,ls=mid+1;
				else rs=mid-1;
			}
//			cout<<"p "<<p<<"\n";
			sum+=pref[p]-pref[R-1];
			ti+=abs(x[p]-pos);
			pos=x[p];
			break;
		}
		if(sum>=a[R])sum+=a[R],R++,flag=1;
		else return;
	}
}
void moni(){
	ma=*max_element(a+1,a+n+1);
	for(ll i=1;i<=n;i++)
		pref[i]=pref[i-1]+a[i];
	ti=0,pos=y,sum=b;
	R=upper_bound(x+1,x+n+1,y)-x,L=upper_bound(x+1,x+n+1,y)-x-1;
	while(1){
		if(R>n)break;
		flag=0;
		right();
		if(sum>=ma)break;
		if(R>n)break;
		if(ti>r)break;
		if(L<1)break;
		left();
		if(sum>=ma)break;
		if(L<1)break;
		if(ti>r||flag==0)break;
	}
	cout<<sum;
}
void subd(){
	for(ll i=1;i<=n;i++){
		pref[i]=pref[i-1]+a[i];
	}
	for(ll i=1;i<=q;i++){
		cin>>b>>y>>r;
		que[i]=tuple<ll,ll,ll,ll>{b,y,r,i};
	}
	ll P=upper_bound(x+1,x+n+1,y)-x,cnt=0,cnt2=0,cnt3=0;
//	cout<<"P "<<P<<"\n";
	for(ll i=P;i<=n;i++){
		pa[++cnt]={a[i]-(pref[i-1]-pref[P-1]),i};
//		cout<<pa[cnt].first<<" "<<i<<"\n";
	}
	for(ll i=1;i<P;i++){
		pa2[++cnt3]={a[i]-(pref[P-1]-pref[i]),i};
	}
//	cout<<"--------\n";
	sort(que+1,que+q+1);
	sort(pa+1,pa+cnt+1);
	sort(pa2+1,pa2+cnt3+1);
	ll mi=n+1,ma=0;
	for(ll i=q,j=cnt;i>=1;i--){
		ll qb=get<0>(que[i]),qy=get<1>(que[i]),qr=get<2>(que[i]),id=get<3>(que[i]);
//		cout<<"here "<<qb<<" "<<qy<<" "<<qr<<" "<<id<<"\n";
		while(j>=1&&pa[j].first>qb){
			mi=min(mi,pa[j].second);
			j--;
		}
		ll pos=upper_bound(x+1,x+n+1,qy+qr)-x-1;
//		cout<<j<<" "<<mi<<" "<<pos<<"\n";
		ans[id]=pref[min(pos,mi-1)]-pref[P-1]+qb;
		if(pos>=mi){
			que2[++cnt2]=tuple<ll,ll,ll,ll>{ans[id],x[mi],qr-abs(x[mi]-qy),id};
//			cout<<"turn "<<ans[id]<<" "<<x[mi]<<" "<<qr-abs(x[mi]-qy)<<" "<<id<<"\n";
		}
	}
	sort(que2+1,que2+cnt2+1);
	for(ll i=cnt2,j=cnt3;i>=1;i--){
		ll qb=get<0>(que2[i]),qy=get<1>(que2[i]),qr=get<2>(que2[i]),id=get<3>(que2[i]);
//		cout<<"here2 "<<qb<<" "<<qy<<" "<<qr<<" "<<id<<"\n";
		while(j>=1&&pa2[j].first>qb){
			ma=max(ma,pa2[j].second);
			j--;
		}
		ll pos=lower_bound(x+1,x+n+1,qy-qr)-x;
//		cout<<j<<" "<<ma<<" "<<pos<<"\n";
		ans[id]+=-pref[max(pos,ma+1)-1]+pref[P-1];
	}
	for(ll i=1;i<=q;i++){
		cout<<ans[i];
		if(i<q)cout<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17){subc();continue;}
		if(c==18||c==19){subd();continue;}
		while(q--){
			cin>>b>>y>>r;
			moni();
			if(q>0)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


15 1
5 3
3 2 10 1 25
-5 -1 0 4 9
3 -6 2
5 -10 20
9 -1000000 100000000000

6 21 50


10 1
8 2
30 10 5 10 21 30 30 30
-5 -1 1 4 9 11 100 200
6 0 110
5 0 30

102 60

18 1
8 3
30 10 5 10 21 30 30 30
-5 -1 1 4 9 11 100 200
6 0 110
5 0 19
4 0 100

*/
