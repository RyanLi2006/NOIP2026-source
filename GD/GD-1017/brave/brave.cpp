#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,n,q,l,r,to,L,R;ll a[500005],x[500005],b,y,t;
void findl(){
	int le=1;int ri=n;int mid=le+(ri-le)/2;
	//cout<<le<<' '<<mid<<' '<<ri<<'\n';
	while(le<ri){
		if(x[mid]>y)ri=mid;
		else le=mid+1;
		mid=le+(ri-le)/2;
	}
	//cout<<le<<' '<<mid<<' '<<ri<<'\n';
	r=le;l=r-1;
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("t.txt","w",stdout);

	cin>>c>>T;
//	if(){//B
//		
//	}
//	else if(){//C
//		
//	}
//	else if(){//D
//		
//	}
//	else{//1
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){cin>>a[i];}
			for(int i=1;i<=n;i++){cin>>x[i];}
			while(q--){
				cin>>b>>y>>t;to=1;
				if(y>x[n]){
					/*cout<<"远行";*/cout<<b<<' ';
					continue;}
				if(y<x[1]&&b<a[1]){
					/*cout<<"出师不利";*/cout<<b<<' ';continue;}
				findl();L=l,R=r;
				while(t){
					if(to==1){//right; 
						ll t1=x[r]-y;
						if(t<t1){/*cout<<"迟到";*/break;}
						if(b>=a[r]){b+=a[r];y=x[r];r++;}
						else{to=0;y=x[r];}
						t-=t1;
					}
					else{//left
						ll t1=y-x[l];
						if(t<t1){/*cout<<"迟到";*/break;}
						if(b>=a[l]){b+=a[l];y=x[r];l--;}
						else{to=1;y=x[r];}
						t-=t1;
					}
						
					if(a[l]>b&&a[r]>b){/*cout<<"弱者";*/break;}
					if((L>=1&&l==0)||(R<=n&&r==n+1)){/*cout<<"从不回头";*/break;}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
//	}
	
	
	return 0;
} 
