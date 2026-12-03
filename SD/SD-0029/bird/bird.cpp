#include<iostream>
#include<vector>
#include<cstring>
#include<map>
using namespace std;
constexpr int MOD=1000000007;
int tc,t,n,a[5010],d,g,gf[5010],f[110][110][110],fs[110][110],ff[110][110][110][2],ffd[110][110][110],fd[110][110][110],ds[110];
map<vector<int>,int> fp;
void qj(vector<int> a){
	if(fp[a])
		return;
	int dd=1;
	for(auto i:a)
		dd=1ll*dd*gf[i]%MOD;
	d=(d+dd)%MOD;
	fp[a]=1;
	vector<int> v=a;
	for(int i=0;i<n;i++){
		for(int x=i;x<n;x++){
			v=a;
			for(int j=i;j<x;j++)
				v[j]=x+1;
			for(int j=x;j<n;j++){
				v[j]=x+1;
				qj(v);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>tc>>t;
	while(t--){
		cin>>n>>g;
		gf[0]=1;
		for(int i=1;i<=n;i++)
			gf[i]=1ll*gf[i-1]*g%MOD;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n<=6){
			map<vector<int>,int>().swap(fp);
			vector<int> av;
			for(int i=1;i<=n;i++)
				av.push_back(a[i]);
			d=0;
			qj(av);
			cout<<d<<'\n';
		}
		else{
			memset(f,0,sizeof(f));
			memset(fs,0,sizeof(fs));
			memset(ff,0,sizeof(ff));
			memset(fd,0,sizeof(fd));
			for(int i=1;i<=n;i++)
				for(int j=1;j<=n;j++)
					ff[i+1][i][j][0]=1;
			for(int ii=1;ii<=n;ii++){
				for(int i1=1;i1+ii-1<=n;i1++){
					int i2=i1+ii-1;
					for(int j=1;j<=n;j++){
						ff[i1+1][i2][j][1]=1ll*ff[i1+1][i2-1][j][0]*gf[j]%MOD;
						for(int i3=i1+1;i3<=i2;i3++){
							ff[i1+1][i2][j][0]=(ff[i1+1][i2][j][0]+1ll*(fs[i3][i2]-f[i3][i2][j])*ff[i1+1][i3-1][j][0])%MOD;
							ff[i1+1][i2][j][1]=(ff[i1+1][i2][j][1]+1ll*(fs[i3][i2]-f[i3][i2][j])*ff[i1+1][i3-1][j][1])%MOD;
						}
					}
					for(int j=i1;j<=i2;j++){
						if(i1==i2)
							f[i1][i2][j]=gf[j];
						else
							f[i1][i2][j]=1ll*ff[i1+1][i2-1][j][1]*gf[j]%MOD*gf[j]%MOD;
						if(a[i1]!=j && a[i2]!=j || a[i1]==j && i1==j && a[i2]!=j || a[i1]!=j && a[i2]==j && i2==j){
							if(ii==1)
								fd[i1][i2][j]=gf[j];
							else
								fd[i1][i2][j]=1ll*(ff[i1+1][i2-1][j][0]+ff[i1+1][i2-1][j][1])*gf[j]%MOD*gf[j]%MOD;
						}
					}
					for(int j=1;j<=n;j++)
						fs[i1][i2]=(fs[i1][i2]+f[i1][i2][j])%MOD;
				}
			}
			ds[0]=1;
			for(int i=1;i<=n;i++){
				ds[i]=1ll*ds[i-1]*gf[a[i]];
				for(int j=0;j<i;j++)
					for(int _=1;_<=n;_++)
						ds[i]=(ds[i]+1ll*ds[j]*fd[j+1][i][_])%MOD;
			}
			cout<<(ds[n]+MOD)%MOD<<'\n';
		}
	}
}
