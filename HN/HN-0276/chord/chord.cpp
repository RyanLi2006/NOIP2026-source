#include<bits/stdc++.h>
using namespace std;
int c,t,a[100000005],b[100000005];
long long x,minn,jian,j=1;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a[i]>>b[i];
    }
    while(t--){
        int a1,b1;
        jian=0x7f7f7f7f;
        x=max(a[j],b[j]);
        for(int i=0;i<x;i++){
            a1=a[j]+i;
            b1=b[j]+i;
            int e=max(a1,b1);
            if(a1%b1==0 || b1%a1==0){
                if(jian>e) jian=e;
            }
            if(a1-b1==1 || b1-a1==1){
                jian=a1*b1;
                break;
            }
            for(int k=1;k<=e;k++){
                int bei=0;
                bei=a1*k;
                if(bei%b1==0){
                    if(jian>bei) jian=bei;
                }
            }
        }
        cout<<jian<<endl;
        j++;
    }
    return 0;
}
