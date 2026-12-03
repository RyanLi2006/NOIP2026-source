#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll n,q;
ll a[500010],x[500010],b[500010],y[500010],r[500010];
ll nt,nmo;
ll fang=1,cun[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){cin>>a[i];cun[i]=a[i];}
		for(ll i=1;i<=n;i++)cin>>x[i];
		for(ll j=1;j<=q;j++){
		    cin>>b[j]>>y[j]>>r[j];
		    ll l=1,ri=n,mid=(l+ri)/2;
		    while(1){
		    	if(y[j]>x[n])break;
		    	else if(y[j]<x[1]){nt=x[1];nmo=1;break;}
		    	else if(x[mid]>y[j]){
				    if(x[mid-1]>y[j]){ri=mid;mid=(l+ri)/2;continue;}
				    else{nt=x[mid];nmo=mid;break;}
				}
		    	else if(x[mid]<y[j]){
				    if(x[mid+1]<y[j]){l=mid;mid=(l+ri)/2;continue;}
			        else{nt=x[mid+1];nmo=mid+1;break;}
				}
			}
			while(r[j]-abs(nt-y[j])>=0){
				if(y[j]>=x[n]&&fang==1)break;
			    if(y[j]<=x[1]&&fang==-1)break;
			    r[j]-=abs(nt-y[j]);
			    if(cun[nmo]>b[j]&&cun[nmo-1]>b[j])break;
			    if(b[j]>=cun[nmo]){b[j]+=cun[nmo];cun[nmo]=0;y[j]=x[nmo];nmo+=fang;if(nmo>n||nmo<1){break;}nt=x[nmo];}
			    else{y[j]=x[nmo];fang*=-1;nmo+=fang;nt=x[nmo];} 
            }
            cout<<b[j]<<" ";
            fang=1;
            for(int i=1;i<=n;i++){cun[i]=a[i];}
		}
		cout<<endl;
	}
	return 0;
}//多测清空 有个死循环 
 
