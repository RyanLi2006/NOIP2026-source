#include<bits/stdc++.h>
using namespace std;
//big#Surprise@26
long long c,t,n,q;
long long a[500005],b[600005],qz[500005],f[2000005],f2[2000005];
long long jl(long long p,long long l,long long r){
	if(l==r) return f[p]=a[l]-qz[l-1];
	int mid=(l+r)/2;
    return f[p]=max(jl(p*2,l,mid),jl(p*2+1,mid+1,r));
}
long long cx(long long p,long long x,long long y,long long l,long long r){
	if(x<=l&&r<=y) return f[p];
	int mid=(l+r)/2; long long ans=0x3f3f3f3f; ans*=-1;
	if(mid>=x) ans=max(cx(p*2,x,y,l,mid),ans);
	if(mid+1<=y) ans=max(cx(p*2+1,x,y,mid+1,r),ans); //-qz[mid]+qz[l-1]
	return ans;
}
long long jl2(long long p,int l,int r){
	if(l==r) return f2[p]=a[l]+qz[l]-qz[n];
	int mid=(l+r)/2;
    return f2[p]=max(jl2(p*2,l,mid),jl2(p*2+1,mid+1,r)); //-qz[r]+qz[mid]
}
long long cx2(long long p,long long x,long long y,long long l,long long r){
	if(x<=l&&r<=y) return f2[p];
	int mid=(l+r)/2; long long ans=0x3f3f3f3f; ans*=-1;
	if(mid>=x) ans=max(cx2(p*2,x,y,l,mid),ans);
	if(mid+1<=y) ans=max(cx2(p*2+1,x,y,mid+1,r),ans);
	return ans;
}
long long ef(long long k){
    long long l=1,r=n;
    while(l<r){
		long long mid=(l+r)/2;
		if(b[mid]<=k) l=mid+1;
		else r=mid;
	}
	return l;
}
long long ef2(long long m,long long k){
    long long l=m,r=n;
    while(l<r){
		long long mid=(l+r)/2;
		if(cx(1,m,mid,1,n)>k) r=mid;
		else l=mid+1;
	}
	return l;
}
long long ef3(long long m,long long k){
    long long l=1,r=m;
    while(l<r){
		long long mid=(l+r+1)/2;
		if(cx2(1,mid,m,1,n)>k) l=mid;
		else r=mid-1;
	}
	return l;
}
long long ef4(long long k){
    long long l=1,r=n;
    while(l<r){
		long long mid=(l+r+1)/2;
		if(b[mid]<=k) l=mid;
		else r=mid-1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]; qz[i]=qz[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		jl(1,1,n); jl2(1,1,n);
		for(int i=1;i<=q;i++){
			long long g,z,s,l,r;           // cout<<i<<endl;
			cin>>g>>z>>s;
			long long j=ef(z),m;
			l=j; r=j;
			if(z>b[n]) {cout<<g<<" "; continue;}
			if(s>=b[j]-z) s-=b[j]-z; 
			else {cout<<g<<" "; continue;}
			while(1){ 
			    m=ef2(r,g-qz[r-1]);         
			    if(s<=b[m]-b[l]) {
				    long long d=ef4(b[l]+s);
				    if(d>=r) g+=qz[d]-qz[r-1];
				    cout<<g<<" "; break;
				}
			    if(cx(1,r,n,1,n)+qz[r-1]<=g) {
				    g+=qz[n]-qz[r-1];
				    cout<<g<<" "; break;
				} 
			    if(s>b[m]-b[l]){
				    s-=b[m]-b[l];
				    g+=qz[m-1]-qz[r-1];
				    r=m;
				}
				if(l==j) l--; //cout<<"l "<<l<<endl;
				m=ef3(l,g-qz[n]+qz[l]);  //cout<<"m "<<m<<endl;
			    if(s<=b[r]-b[m]) {
				    long long d=ef4(b[r]-s);
				    while(d>0&&b[d-1]>=b[r]-s) d--;
				    if(d<=l) g+=qz[d]-qz[l-1];
				    cout<<g<<" "; break;
				}  
				            //   if(g==6) cout<<"b"<<cx2(1,1,l,1,n)<<" "<<qz[n]-qz[l]<<endl;
			    if(cx2(1,1,l,1,n)+qz[n]-qz[l]<=g) {
				    g+=qz[l];
				    cout<<g<<" "; break;
				} 
			    if(s>b[r]-b[m]){
				    s-=b[r]-b[m];
				    g+=qz[l]-qz[m];
				    l=m;
				}         //  cout<<"l "<<l<<" m "<<m<<" g "<<g<<endl;
				if(r<=n&&g<a[r]&&l>=1&&g<a[l]){
				    cout<<g<<" "; break;
				}
			}
		}
		cout<<endl;
	}
    fclose(stdin); fclose(stdout);
    return 0;
}
