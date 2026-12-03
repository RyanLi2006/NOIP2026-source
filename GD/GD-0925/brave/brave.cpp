#include<bits/stdc++.h>
using namespace std;typedef long long ll;
const int N=5e5+9;
int i,j,k,n,m,q,a[N],x[N],y,z,t,C,T;
int kf,fm[1000],fi[1000],tp;bool o=1,fl;
ll r,fk[1000],s[N],b;
void zyz(int t){
	if(r>=0ll+x[t]-y){
		if(b>=a[t]){
			r-=x[t]-y;
			y=x[t];
			b+=a[t];
		}else{
			o^=1,fl=1;
		}
	}else r=0;
}
void zyf(int t){
	if(r>=0ll+y-x[t]){
		if(b>=a[t]){
			r-=y-x[t];
			y=x[t];
			b+=a[t];
		}else{
			o^=1,fl=1;
		}
	}else r=0;
}
void zz(int t){
	if(tp>n)tp=n;
	if(r>=0ll+x[tp]-y){
		if(b>=fm[t/kf]){
			r-=x[tp]-y;
			y=x[tp];
			b+=fk[t/kf];
//			cerr<<t<<"$&             ^$&\n";  //
		}else zyz(t);
	}else{
		int bb=b,rr=r;
		int ni=fi[t/kf];
		for(j=t;j<=ni;j++){
			zyz(j);
			if(fl||r==0)return;
		}
		r=rr-x[tp]+y;
		y=x[tp];
		b=bb+fk[t/kf];
	}
}
void zf(int t){
	if(tp<1)tp=1;
	if(r>=0ll+y-x[tp]){
		if(b>=fm[t/kf]){
			r-=y-x[tp];
			y=x[tp];
			b+=fk[t/kf];
		}
	}else{
		int bb=b,rr=r;
		int ni=fi[t/kf];
		for(j=t;j<=ni;j--){
			zyf(j);
			if(fl||r==0)return;
		}
		r=rr-x[tp]+y;
		y=x[tp];
		b=bb+fk[t/kf];
	}
}
int main(){
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		kf=sqrt(n);
		fk[0]=fm[0]=s[0]=0;
		for(i=1;i<=n;i++){
			scanf("%d",&a[i]);
			s[i]+=s[i-1]+a[i];
			if(!i%kf) fk[i/kf]=fm[i/kf]=a[i],fi[i/kf]=0;
			else {
				fk[i/kf]+=a[i];
				if(a[i]>fm[i/kf]) fm[i/kf]=a[i],fi[i/kf]=i;
			}
		}for(i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}for(i=1;i<=q;i++){
			scanf("%d%d%d",&b,&y,&r);
			int yu=y;
			while(r>0){
				t=lower_bound(x+1,x+1+n,y)-x;
				if(o==1){
					if(y==x[t])t++;
					tp=t+kf-1;
				}else if(o==0){
					t--,tp=t-kf+1;
				}
				if(t>n||t<1)break;
				if(o==1){
					if(t%kf==0)zz(t);
					else 
					zyz(t);
				}
				else {
					if((t+1)%kf==0)zf(t);
					else 
					zyf(t);
				}
				if(fl){
					fl=0;
					if(abs(y-yu)>r){
						swap(y,yu);
					}else r=0;
				}
			}
			printf("%lld",b);
//			cerr<<i<<" "<<b<<"$&^$&\n";
			printf("%c",i==q?'\n':' ');
		}
	}
	return 0;
}
