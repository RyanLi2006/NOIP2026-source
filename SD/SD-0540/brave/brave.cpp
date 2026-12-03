#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],x[500005];
int n,q,b,y,r;
int qzh[500005];
int require[500005];
int bs(int value){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(x[mid]<value) l=mid+1;
        else r=mid;
    }
    return l;
}
int bs2(int value){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(require[mid]<=value) l=mid+1;
        else r=mid;
    }
    return l;
}
int bs3(int pos,int value){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(x[mid]-pos<=value) l=mid+1;
        else r=mid;
    }
    return l;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(NULL);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(15<=c&&c<=17){
    	while(t--){
	        cin>>n>>q;
	        for(int i=1;i<=n;i++){
	            cin>>a[i];
	            qzh[i]=qzh[i-1]+a[i];
	            require[i]=a[i]-qzh[i-1];
	            require[i]=max(require[i-1],require[i]);
	        }
	        for(int i=1;i<=n;i++){
	            cin>>x[i];
	        }
        	for(int j=0;j<q;j++){
            	cin>>b>>y>>r;
            	int limit1,limit2;
            	if(b>=require[n]) limit1=n;
            	else limit1=bs2(b)-1;
            	if(r>=x[n]-y) limit2=n;
            	else limit2=bs3(y,r)-1;
				cout<<b+qzh[min(limit1,limit2)]<<" ";
            }
            cout<<endl;
	    }
	    return 0;
	}
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int j=0;j<q;j++){
            cin>>b>>y>>r;
            bool d=1;//1=Õý 2=¸º 
            int le,ri;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            else if(y<x[1]) {
                le=0;
                ri=1;
            }
            else{
                le=bs(y)-1;
                ri=le+1;
            }
            while(1){
                if(a[le]>b&&a[ri]>b) break;
                if(d==1){
                    int t=x[ri]-y;
                    if(r<t) break;
                    r-=t;
                    y=x[ri];
                    if(b>=a[ri]){
                        b+=a[ri];
                        ri++;
                        if(ri>n) break;
                    }
                    else{
                        d=0;
                    }
                }
                else{
                    int t=y-x[le];
                    if(r<t) break;
                    r-=t;
                    y=x[le];
                    if(b>=a[le]){
                        b+=a[le];
                        le--;
                        if(le<1) break;
                    }
                    else{
                        d=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
//expect=72
