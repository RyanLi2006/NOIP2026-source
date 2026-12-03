#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const long long N=5e5+5,mod=1e9+7;
ll n,m,k,t,sum=0,ans=0;
ll pre[N],pre2[N];
struct al{
	ll sum;
	ll id;
}a[N];
bool cmp(al l,al r){
	return l.id<r.id;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c;
	cin>>c>>t;
	while(t--){
		cin>>n>>k;
		//cout<<t<<"\n";
		for(int i=1;i<=n;i++){
			cin>>a[i].sum ;
		}
		vector<ll>v;
		for(int i=1;i<=n;i++){
			cin>>a[i].id;
			v.push_back(a[i].id);
		}
		sort(v.begin(),v.end());
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			pre[i]=pre[i-1]+a[i].sum;
		}
		for(int i=n;i>=1;i--){
			pre2[i]=pre2[i+1]+a[i].sum;
		}
		while(k--){
			ll cur,id,ti,ok=1,cnt=0;
			cin>>cur>>id>>ti;
			while(ti>0){
				if((id==a[n].id&&ok)||(id==a[1].id&&ok==0))break;
				//cout<<"ok:"<<ok<<" id:"<<id<<" ti:"<<ti<<"\n";
				if(cnt==2)break;
				if(ok){
					auto l=upper_bound(v.begin(),v.end(),id)-v.begin()+1;
					auto r=upper_bound(v.begin(),v.end(),id+ti)-v.begin()+1;
					
					if(l>n)break;
					//r=min(r,n+1);
					//cout<<"l:"<<l<<" r:"<<r<<"cur:"<<cur<<" he:"<<pre[l-1]+cur<<"\n";
					
					if(a[l].sum>cur){
						ok=0;
						cnt++;
						continue;
					}
					if(a[l].id-id>ti){
						break;
					}
					int p=upper_bound(pre+1+l,pre+1+n,pre[l-1]+cur)-pre;
					p=min(r,p+0ll);
					//cout<<"     p:"<<p<<"\n";
					
					if(pre[p-1]<=pre[l-1]+cur){
						int idp=a[p-1].id;
						//cout<<"idp:"<<idp<<"\n";
						cur+=pre[p-1]-pre[l-1];
						ti-=(idp-id);
						id=idp;
						cnt=0;
					}else break;
					
				}else {
					auto l=lower_bound(v.begin(),v.end(),id-ti)-v.begin()+1;
					auto r=lower_bound(v.begin(),v.end(),id)-v.begin()+1;;
					
					if(l>n)break;
					r=min(r,n);
					//cout<<"l:"<<l<<" r:"<<r<<"cur:"<<cur<<" he:"<<pre[l-1]+cur<<"\n";
					if(a[r-1].sum>cur){
						ok=1;
						cnt++;
						continue;
					}
					if(id-a[r-1].id>ti)break;
					int p=upper_bound(pre2+1+l,pre2+1+n,pre2[r]+cur)-pre2;
					p=min(r,p+0ll);
					
					//cout<<"     p:"<<p<<"\n";
					//if(pre[p]<pre[r-1]-cur)
					if(pre2[p-1]<=pre2[r]+cur){
						//cout<<;
						int idp=a[p-1].id;
						cur+=pre2[p-1]-pre2[r];
						ti-=(id-idp);
						id=idp;
						cnt=0;
					}else break;
				}
				
			}
			cout<<cur<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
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

3 1
17 12 100 4

0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

8 8 8 8 4 4

6 6
128501190 542525046 42389685 228485750 845175335 831674157
-861641310 -690945246 -690573641 -142636300 138037264 939283627
672006916 -480984673 504
726251209 -533986943 934
835983995 -386963127 991
701116314 1820090 981
114756154 28888279 543
620814847 488455652 945


672006916 726251209 835983995 701116314 114756154 620814847
*/