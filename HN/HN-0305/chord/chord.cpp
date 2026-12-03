#include <bits/stdc++.h>
using namespace std;
int a[105],b[105],c,t;
long long bmin,na,nb;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for (int i=0;i<t;i++){
        cin>>a[i]>>b[i];
    }


    for (int l=0;l<t;l++){
        na=a[l];
        nb=b[l];
        bmin=na*nb;
        if(na==nb){
            cout<<na<<endl;
            continue;
        }
        if(na+1==nb||nb+1==na){
            cout<<na*nb<<endl;
            continue;
        }
        while(na+nb<a[l]*b[l]){
            int js=1;
            if(na%nb==0||nb%na==0){
                if(na>nb&&bmin>na){
                    bmin=na;
                    break;
                }
                if(na<nb&&bmin>nb){
                    bmin=nb;
                    break;
                }
            }
            na+=js;
            nb+=js;
            //cout<<na<<" "<<nb<<endl;
        }
        cout<<bmin<<endl;
    }

    return 0;
}
