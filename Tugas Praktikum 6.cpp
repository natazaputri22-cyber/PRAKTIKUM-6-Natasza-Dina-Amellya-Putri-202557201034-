#include<iostream>
using namespace std;
#define max 5

int stack[max], topS = 0;
int queue[max], topQ = 0;
int binarySearch(int data[], int n, int cari){
	int kiri = 0, kanan = n-1, tengah;
	while (kiri <= kanan){
		tengah = (kiri + kanan)/2;
		if(data[tengah]==cari)return tengah;
		else if(data[tengah]<cari)kiri = tengah+1;  
		else kanan = tengah-1; 
	}
	return -1;
}

int main(){
	int pilih, menu, data, cari;
	do{
		cout<<"\n1. Stack";
		cout<<"\n2. Queue";
		cout<<"\n0. Keluar";
		cout<<"\nPilih : ";
		cin>> pilih;
		// Stack 
		if(pilih==1){
			do{
				cout<<"\n==== STACK ====";
				cout<<"\n1. Push";
				cout<<"\n2. Pop";
				cout<<"\n3. Pencarian";
				cout<<"\n4. Kembali";
				cout<<"\nPilih : ";
				cin>>menu;
				
				if(menu==1){
					cout<<"Masukkan data : ";
					cin>> data;
					stack[topS++]=data;
				}
				else if(menu==3){
					if(topS>0)topS--;
					else
					cout<<"Stack kosong\n";
				}
				else if(menu==3){
					cout<<"Data yang dicari : ";
					cin>>cari;
					if(binarySearch(stack, topS, cari)!=-1)
					cout<<"Data ditemukan\n";
					else cout<<"Data tidak ditemukan\n";
				}
			} while(menu !=4);
		}
	
	//Queue
	else if(pilih==2){
		do{
			cout<<"\n==== QUEUE ====";
			cout<<"\n1. Enqueue";
			cout<<"\n2. Dequeue";
			cout<<"\n3. Clear";
			cout<<"\n4. Pencarian";
			cout<<"\n5. Kembali";
			cout<<"\nPilih : ";
			cin>>menu;
			
			if(menu==1){
				cout<<"Masukkan data : ";
				cin>>data;
				queue[topQ++]=data;
			}
			else if(menu==2){
				if(topQ>0){
					for(int i=0;i<topQ-1;i++) queue[i]=queue[i+1];
					topQ--;
				}
				else cout<<"Queue kosong\n";
			}
			else if(menu==3){
				topQ = 0;
				cout<<"Queue berhasil dikosongkan\n";
			}
			else if(menu==4){
				cout<<"Data yang dicari : ";
				cin>>cari;
				if(binarySearch(queue, topQ, cari)!=-1) 
				cout<<"Data ditemukan\n";
				else 
				cout<<"Data tidak ditemukan\n";
			}
		} while (menu !=4);
      }
	}while(pilih !=0);
	return 0;
}
