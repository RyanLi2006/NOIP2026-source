#include<bits/stdc++.h>

using namespace std;
typedef long long llt;
	llt n,q,a[500005],x[500005],b,g,r,s[500005],lz,rz,le,ri,mi,df;
	bool lb,rb;
llt ind(){
	llt gs=0,fs=1;
	char cg=getchar();
	while(cg<'0'||cg>'9'){
		if(cg=='-'){
			fs=-1;
		}
		cg=getchar();
	}
	while(cg>='0'&&cg<='9'){
		gs=gs*10+(cg-'0');
		cg=getchar();
	}
	return fs*gs;
}
void outd(llt dit){
	if(dit<10){
		putchar(dit+'0');
		return ;
	}
	outd(dit/10);
	putchar(dit%10+'0');
	return ;
}
llt dt(llt st_,llt ed_){
	return llabs(ed_-st_);
}
llt efz(llt bs){
	le=0;
	ri=n+1;
	while(le<ri){
		mi=le+((ri-le+1)>>1);
		if(x[mi]<bs){
			le=mi;
		}
		else{
			ri=mi-1;
		}
	}
	llt zl=le;
	return zl;
}
llt yfz(llt bs){
	le=0;
	ri=n+1;
	while(le<ri){
		mi=le+((ri-le)>>1);
		if(x[mi]<bs){
			le=mi+1;
		}
		else{
			ri=mi;
		}
	}
	llt zl=le;
	return zl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int dicc;
	cin>>dicc;
	int t;
	cin>>t;
	while(t){
		n=ind();
		q=ind();
		for(int i=1;i<=n;i++){
			a[i]=ind();
		}
		for(int i=1;i<=n;i++){
			x[i]=ind();
		}
		x[0]=-4e18;
		x[n+1]=4e18;
		while(q){
			b=ind();
			g=ind();
			r=ind(); 
			if(dicc>=15&&dicc<=17){
				for(int i=1;i<=n;i++){
					r-=dt(x[i],g);
					if(r<0){
						break;
					}
					if(b<a[i]){
						break;
					}
					b+=a[i];
					g=x[i];
				}
				outd(b);
				putchar('\n');
			}
			else{
				lz=efz(g);
				rz=yfz(g);
				lb=1;
				rb=1;
				df=1;
				while(true){
					if(df==1){
						if(rz==n+1){
							break;
						}
						r-=dt(x[rz],g);
						if(r<0){
							break;
						}
						g=x[rz];
						if(b>=a[rz]){
							b+=a[rz];
							rz++;
							rb=1;
						}
						else{
							if(!lb){
								break;
							}
							else{
								rb=0;
								df=0;
							}
						}
					}
					else{
						if(lz==0){
							break;
						}
						r-=dt(x[lz],g);
						if(r<0){
							break;
						}
						g=x[lz];
						if(b>=a[lz]){
							b+=a[lz];
							lz--;
							lb=1;
						}
						else{
							if(!rb){
								break;
							}
							else{
								lb=0;
								df=1;
							}
						}
					}
				}
				outd(b);
				putchar(' ');
			}
			q--;
		}
		putchar('\n');
		
		
		t--;
	}
	
	
	
	
	
	return 0;
} 
