#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a;i<=b;i++)
const int N=5e5+5;
using namespace std;
long long  a[N],x[N],style1,style2,l;
long long n,q,w;
long long b,y,r;
int solve(){
	_for(i,1,n){
		if(r<0){
			b-=l;
			cout<<b<<" ";
			return 0;
		}
		if(style2<0||style1>n){
			cout<<b<<" ";
			return 0;
		}
		if(w==1){
			if(b>=a[style1]){
		    	b+=a[style1];
		    	l=a[style1];
		    	r-=abs(x[style1]-y);
		    	y=x[style1];
		    	style1++;
		    }else{
				w=-1;
				r-=abs(x[style1]-y);
		    	y=x[style1];
		    	continue;
			}
		}
		     
	    if(w==-1){
			if(b>=a[style2]){
		    	b+=a[style2];
		    	l=a[style2];
		    	r-=abs(x[style2]-y);
		    	y=x[style2];
		    	style2--;
		    }else{
				w=1;
				r-=abs(x[style2]-y);
		    	y=x[style2];
			}
		}
		     
	}
	cout<<b<<" ";
	return 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		_for(i,1,n)
			cin>>a[i];
		_for(i,1,n){
			cin>>x[i];
		}
		while(q--){
			w=1,l=0;
			cin>>b>>y>>r;
			c=0,style1=1e9+5,style2=-1e9-5;
			_for(i,1,n){
				if(x[i]>y){
					style1=i;
					style2=i-1;
					break;
				}
			}
			solve();
		}
		cout<<endl;
	}   
    return 0;
}
/*
0 1
6 6
30 1 1 1 1 1
-6 -4 -2 0 2 4
25 -840153759 1
25 -840153759 1
25 -840153759 2
24 -840153759 1000
25 -840153759 1000
26 -840153759 1000
 */
