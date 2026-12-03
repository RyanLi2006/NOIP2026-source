#include<iostream>
#include<algorithm>
using namespace std;
int tc,t,n,q,w,l,r,x,p,sr,a[500010],b[500010],faf[500010],fafn,af1[500010][2],af2[500010][2];
long long tm,as[500010],fmn1[20][500010],fmn2[20][500010];
long long cz1(int l,int r){
	if(r<l)
		return -1e18;
	int ln=__lg(r-l+1);
	return max(fmn1[ln][l],fmn1[ln][r-(1<<ln)+1]);
}
long long cz2(int l,int r){
	if(r<l)
		return -1e18;
	int ln=__lg(r-l+1);
	return max(fmn2[ln][l],fmn2[ln][r-(1<<ln)+1]);
}
int mv1(int fw){
	if(b[fw]-b[r]>tm || cz1(r,fw-1)+as[l]>w){
		for(int j=__lg(fw-r+1);j>=0;j--){
			if(r+(1<<j)<=fw && b[r+(1<<j)-1]-b[r]<=tm && fmn1[j][r]+as[l]<=w){
				tm-=b[r+(1<<j)]-b[r];
				r+=1<<j;
			}
		}
		return 0;
	}
	else{
		tm-=b[fw]-b[r];
		r=fw;
		x=1;
		return 1;
	}
}
int mv2(int fw){
	if(b[l]-b[fw]>tm || cz2(fw+1,l)+as[n]-as[r-1]>w){
		for(int j=__lg(l-fw+1);j>=0;j--){
			if(l-(1<<j)>=fw && b[l]-b[l-(1<<j)+1]<=tm && fmn2[j][l-(1<<j)+1]+as[n]-as[r-1]<=w){
				tm-=b[l]-b[l-(1<<j)];
				l-=1<<j;
			}
		}
		return 0;
	}
	else{
		tm-=b[l]-b[fw];
		l=fw;
		x=0;
		return 1;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>tc>>t;
	//tc=rd();
	//t=rd();
	while(t--){
		cin>>n>>q;
		//n=rd();
		//q=rd();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			//a[i]=rd();
			as[i]=as[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
			//b[i]=rd();
		}
		b[0]=b[1];
		b[n+1]=b[n];
		for(int i=1;i<=n;i++){
			fmn1[0][i]=a[i]-as[i-1];
			fmn2[0][i]=a[i]-as[n]+as[i];
		}
		for(int i=1;i<=__lg(n);i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				fmn1[i][j]=max(fmn1[i-1][j],fmn1[i-1][j+(1<<(i-1))]);
		for(int i=1;i<=__lg(n);i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				fmn2[i][j]=max(fmn2[i-1][j],fmn2[i-1][j+(1<<(i-1))]);
		fafn=0;
		for(int i=1;i<=n;i++){
			while(fafn && a[i]>=a[faf[fafn]])
				fafn--;
			if(!fafn){
				af2[i][0]=0;
				af2[i][1]=0;
			}
			else{
				af2[i][0]=faf[fafn];
				int fw=0;
				for(int j=__lg(fafn);j>=0;j--)
					if(fw+(1<<j)<=fafn && a[faf[fw+(1<<j)]]>=2*a[i])
						fw+=1<<j;
				if(fw)
					af2[i][1]=faf[fw];
				else
					af2[i][1]=0;
			}
			faf[++fafn]=i;
		}
		fafn=0;
		for(int i=n;i>=1;i--){
			while(fafn && a[i]>=a[faf[fafn]])
				fafn--;
			if(!fafn){
				af1[i][0]=n+1;
				af1[i][1]=n+1;
			}
			else{
				af1[i][0]=faf[fafn];
				int fw=0;
				for(int j=__lg(fafn);j>=0;j--)
					if(fw+(1<<j)<=fafn && a[faf[fw+(1<<j)]]>=2*a[i])
						fw+=1<<j;
				if(fw)
					af1[i][1]=faf[fw];
				else
					af1[i][1]=n+1;
			}
			faf[++fafn]=i;
		}
		for(int i=1;i<=q;i++){
			cin>>w>>sr>>tm;
			//w=rd();
			//sr=rd();
			//tm=rd();
			r=lower_bound(b+1,b+n+1,sr)-b;
			if(r>n){
				cout<<w;
				if(i!=q)
					cout<<' ';
				continue;
			}
			l=r-1;
			x=1;
			p=-1;
			tm-=b[r]-sr;
			if(tm<0){
				cout<<w;
				if(i!=q)
					cout<<' ';
				continue;
			}
			while(x && r<=n || !x && l>=1){
				if(x){
					if(w+as[r-1]-as[l]<a[r]){
						if(af2[r][0]!=p && tm>=b[r]-b[l]){
							tm-=b[r]-b[l];
							if(!mv2(af2[r][0])) 
								break;
							p=r;
						}
						else
							break;
					}
					else{
						if(!mv1(af1[r][1]))
							break;
					}
				}
				else{
					if(w+as[r-1]-as[l]<a[l]){
						if(af1[l][0]!=p && tm>=b[r]-b[l]){
							tm-=b[r]-b[l];
							if(!mv1(af1[l][0]))
								break;
							p=l;
						}
						else
							break;
					}
					else{
						if(!mv2(af2[l][1]))
							break;
					}
				}
			}
			cout<<w+as[r-1]-as[l];
			if(i!=q)
				cout<<' ';
		}
		cout<<'\n';
	}
}
