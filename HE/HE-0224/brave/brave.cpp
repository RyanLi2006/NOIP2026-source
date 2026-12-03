//MINECRAFT DUNGEONS II
//  BRAVE THE UNKNOWN

#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e5+10;
int c,T,face,f1f,f2f;
ll n,q;
ll a[maxn],s1[maxn];
ll x[maxn],s2[maxn];
int find1(ll tmp){
	int l=1,r=n;
	int ret;
	int mid;
	int cnt=1;
	while(l<=r){
		mid=(l+r)/2;
		if(a[mid]==0){cnt++;
		}
		if(x[mid]<tmp&&x[mid+cnt]>tmp&&a[mid]){
			ret=mid;
			r=mid-1; 
		}
		else{
			l=mid+1;
		}
	} 
	return ret;
}

int find2(ll tmp){
	int l=1,r=n;
	int ret;
	int cnt=1;
	int mid;
	while(l<=r){
		mid=(l+r)/2;
		if(a[mid]==0){ cnt++;}
		if(x[mid]>tmp&&x[mid-cnt]<tmp&&a[mid]){
			ret=mid;
			r=mid-1; 
		}
		else{
			l=mid+1;
		}
	} 
	return ret;
}
void PlayMinecraftDungeons2(){
	cin>>n>>q;
	s1[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		//s1[i]=s1[i-1]+a[i];
	}
	//s2[0]=0;
	x[0]=-1e9-10;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
		//s2[i]=s2[i-1]+x[i];
		//cf[i]=x[i]-x[i-1];//juli
	}
	for(int i=1;i<=q;i++){
		ll b,y,rr;
		cin>>b>>y>>rr;
		ll ans=b;
		face=1;
		int cur=y;
		f1f=0,f2f=0;
		//*
		//while(1){//实际是“在当前rr”允许下的寻找 
		//	if(f1f&&f2f) break;
			//liangbian jun wushouyi
			
		//	if(face){
				//int idx=lower_bound(a+1,(ll)cur,a+n);
				//cout<<idx<<"\n";
		//		int idx=find2(cur);//diyige dayu dangqian de 
		//		if(idx-cur>rr) break;
		//		if(ans>=a[idx])
		///		{
		//			ans+=a[idx];
		//			a[idx]=0;
		//		}
		//		else {f1f=1; face=0;}
		//		
		//			rr-=idx-cur;
		//	}
		//	else {
		//		int idx=find1(cur);
		//		if(cur-idx>rr) break;
		//		if(ans>=a[idx])
		//		{
		//			ans+=a[idx];
		//			a[idx]=0;
		//		}
		//		else {f2f=1; face=1;}
				
		///			rr-=cur-idx;
		//	}
			//dechuzheci zengjiagongjizhi
			//suoxude shijian
			
			
		//}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--) PlayMinecraftDungeons2();
    return 0;
}

