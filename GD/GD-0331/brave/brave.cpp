#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll C,T,n,q,a[N],x[N],b,y,s,s1[N],p[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
while(T--){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s1[i]=s1[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	} 
	if((1<=C)&&(C<=9)){
	while(q--){
		cin>>b>>s>>y;
		int l=1,r=n,ans=n+1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]<=s){
				l=mid+1;
			}else{
				ans=mid;
				r=mid-1;
			}
		}
		l=ans,r=ans-1;
		while(1){
			int ls=l,rs=r;
			if(r==n){
				break;
			}
			while(((r+1)<=n)&&(y>=0)){
				y-=abs(x[r+1]-s);
				s=x[r+1];
				if(y<0){
					break;
				}
				if((a[r+1]<=b)){
					b+=a[r+1];
					r++;
				}else{
					break;
				}
			}
			if(r==n){
				break;
			}
			if(l==1){
				break;
			}
			while(((l-1)>=1)&&(y>=0)){
				y-=abs(s-x[l-1]);
				s=x[l-1];
				if(y<0){
					break;
				}
				if((a[l-1]<=b)){
					b+=a[l-1];
					l--;
				}else{
					break;
				}
			}
			if(l==1){
				break;
			}
			if((l==ls)&&(r==rs)){
				break;
			}
		}	
		cout<<b<<" ";	
	}
	cout<<"\n";
	}else if((15<=C)&&(C<=17)){
    	for(int i=1;i<=n;i++){
    		p[i]=max(p[i-1],a[i]-s1[i-1]);
		}
		while(q--){
		    cin>>b>>s>>y;
		    int l=1,r=n,ans=0;
		    while(l<=r){
			    int mid=(l+r)>>1;
			    if((p[mid]<=b)&&(x[mid]<=s+y)){
				    l=mid+1;
				    ans=mid;
			    }else{
				    r=mid-1;
			    }
		    }
		    cout<<b+s1[ans]<<" ";
	    }
	    cout<<"\n";
	}
}
} 
