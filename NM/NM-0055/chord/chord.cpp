#include <bits/stdc++.h>
using namespace std;
vector<long long> sp;

int main()
{
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
sp.push_back(2);
sp.push_back(3);
sp.push_back(5);
sp.push_back(7);
for(int j=sp[sp.size()-1]+1;j<=1000;j++){
                bool vf=1;
            for(int l=0;l<sp.size();l++)if(j%sp[l]==0){
                vf=0;
            }
        if(vf){
            sp.push_back(j);
        }}
    int c,t;
    cin>>c>>t;
    long long b[t],a[t];
    long long same[t];
    long long lit[t];
    long long ce=0;
    for(int i=0;i<t;i++){
            same[i]=1;
        cin>>a[i]>>b[i];


        for(int k=0;k<sp.size();k++){
                if(a[i]%sp[k]==0&&b[i]%sp[k]==0){
                    a[i]/=sp[k];
                    b[i]/=sp[k];
                    same[i]*=sp[k];
                }
            }
        lit[i]=a[i]*b[i];
        int x=0;
        for(int j=0;j<min(a[i],b[i]);j++){
            int g=a[i]+j;
            int d=b[i]+j;
            for(int k=0;k<sp.size();k++){
                if(g%sp[k]==0&&d%sp[k]==00){
                    g/=sp[k];
                    d/=sp[k];
                }
            }

            if(lit[i]>g*d){
                lit[i]=g*d;
                x=j;

            }
        }
        printf(" %d          %d\n",x,lit[i]*same[i]);
    }

    fclose(stdin);
    return 0;
}
