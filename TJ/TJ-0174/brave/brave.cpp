#include<iostream>//id start from 1!
#include<cstdio>
#include<math.h>
#include<cstring>
using namespace std;
int a[500009],x[500009];
long long f[500009][20];//st table  
long long g[500009][20];
long long po[35];
long long sum[500009];
long long sus[500009];
char c;
long long uu;
int k;
long long rea(){
	c=getchar();
	uu=0;
	k=1;
	for(;!isdigit(c);c=getchar()){
		if(c=='-'){
			k=-1;
		}
	}
	for(;isdigit(c);c=getchar()){
		uu*=10;
		uu+=c-'0';
	}
	return uu*k;
}
string s;
void pr(long long x){
  if(x==0){
  	putchar('0');
  }
  else{
  	s="";
  	while(x!=0){
  		s+=(char(x%10+'0'));
  		x/=10;
	  }
	  for(int i=s.size()-1;i>=0;i--){
	  	putchar(s[i]);
	  }
  }
  putchar(' ');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,tt,n,q;
    c=rea();
    tt=rea();
	long long t;
	long long s;
	long long su=0;
	long long b,y;
	int l,r,mi;//the next monster to connect
	bool bb;//front or back 
	int ll,rr;//er fen
	int h;//log
	po[0]=1;
	for(int i=1;i<35;i++){
		po[i]=po[i-1]*2;
	}
	while(tt--){
		su=0;
		n=rea();
		q=rea();
		for(int i=1;i<=n;i++){
			a[i]=rea();
		}
		for(int i=1;i<=n;i++){
			x[i]=rea();
		}
		for(int i=1;i<=n;i++){
			s=a[i];
//			cout<<s<<' '<<su<<
			f[i][0]=s-su;//the power need to win i
			su+=s;//power up
			sum[i]=sum[i-1]+a[i];
//			cout<<f[i][0]<<endl;
		}
		su=0;
		sus[n+1]=0;
		for(int i=n;i>=1;i--){
			s=a[i];
			g[i][0]=s-su;
			su+=s;
			sus[i]=sus[i+1]+a[i];
		}
		for(int j=1;j<20;j++){
			for(int i=1;i<=n;i++){
				if(i+(1<<(j-1))>n){
					f[i][j]=f[i][j-1];
					continue;
				}
				f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			}
		}
		for(int j=1;j<20;j++){
			for(int i=1;i<=n;i++){
				if(i+(1<<(j-1))>n){
					g[i][j]=g[i][j-1];
					continue;
				}
				g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
			}
		}
		while(q--){
			b=rea();
			y=rea();
			t=rea();
//			cout<<b<<endl;
			if(y>x[n]){
				pr(b);
				continue;
			}
			bb=1;
			l=1,r=n;
			while(l<r){
				mi=(l+r)/2;
				if(x[mi]>y){
					r=mi;
				}
				else{
					l=mi+1;
				}
			}
			r=l;
			l--;
			while(t!=0){
//				cout<<bb<<endl;
				if(bb==1){
					if((b<a[r]&&l+1!=r)||(t<x[r]-y)){
						break;
					}
					if(b<a[r]){
						bb=0;
						t-=x[r]-y;
						y=x[r];
						continue;
					}
//					cout<<"ss"<<x[r]-y;
					ll=r,rr=n;
					while(ll<rr){
						mi=(ll+rr+1)/2;
						h=log2(mi-r);
						while(po[h+1]<=mi-r){
							h++;
						}
						while(po[h]>mi-r){
							h--;
						}
//						cout<<max(f[r][h],f[mi-po[h]+1][h])<<endl;
						if(t>=(x[mi]-y)&&max(f[r][h],f[mi-po[h]+1][h])+sum[r-1]<=b){
							ll=mi;
						}
						else{
							rr=mi-1;
						}
					}
//					cout<<ll<<' '<<r-1<<endl;
					b+=sum[ll]-sum[r-1];
					r=ll+1;
//					cout<<b<<endl;
					if(ll==n){
						break;
					}
					bb=!bb;
					t-=x[r]-y;
					y=x[r];
				}
				else{
					if(b<a[l]||t<y-x[l]){
						break;
					}
					ll=1,rr=l;
					while(ll<rr){
						mi=(ll+rr)/2;
						h=log2(l-mi);
						while(po[h+1]<=l-mi){
							h++;
						}
						while(po[h]>l-mi){
							h--;
						}
						if(t>=(y-x[mi])&&max(g[mi][h],g[l-po[h]+1][h])+sus[l+1]<=b){
							rr=mi;
						}
						else{
							ll=mi+1;
						}
					}
					b+=sus[ll]-sus[l+1];
//					cout<<ll<<' '<<l+1<<endl;
//                    cout<<b<<endl;
					l=ll-1;
					if(ll==1){
					   break;
					}
					bb=!bb;
					t-=y-x[l];
//					cout<<y<<' '<<x[0]<<endl;
					y=x[l];
				}
//				cout<<b<<t<<endl;
			}
			pr(b);
//			cout<<b<<' ';
		}
		printf("\n");
	}
	return 0;
}
