#include <iostream>
#include <string>
using namespace std;

int main() {
    int jumlahsiswa, pilihan;
    string nama[50];
    int nilai[50];
    float total, ratarata;

    cout<<"Masukkan jumlah siswa: ";
    cin>>jumlahsiswa;

    if(jumlahsiswa<0||jumlahsiswa>50){
        cout<<"Jumlah siswa tidak valid!!"<<endl;
        return 0;
    }
    cin.ignore();

    for(int i= 0; i<jumlahsiswa; i++){
        cout<<"Masukkan nama sisiwa: "<<i+1<<endl;
        cout<<"Nama: ";
        getline(cin,nama[i]);
        cout<<"Nilai: ";
        cin>>nilai[i];
        cin.ignore();
    }

    do{
        cout<<"\n ======= Menu Manajemen Nilai Siswa=======\n";
        cout<<"1. Tampilkan data siswa \n";
        cout<<"2. Rata- rata nilai siswa\n";
        cout<<"3. Status Kelulusan \n";
        cout<<"4. Keluar \n";
        cout<<"Pilihan menu: ";
        cin>>pilihan;

        switch(pilihan){
            case 1:
                cout<<"\n ==== Data para siswa====== \n";
                for(int i=0; i<jumlahsiswa; i++){
                    cout<<nama[i]<<" - Nilai: "<<nilai[i]<<endl;
                }
                break;
            case 2:
                total=0;
                 for(int i=0; i<jumlahsiswa; i++){
                    total += nilai[i];

                    ratarata= total / jumlahsiswa;
                    cout<<"Rata-rata nilai siswa: "<<ratarata<<endl;
                }
                break;
            case 3:
                cout<<"\n ====Status Kelulusan =====\n";
                  for(int i=0; i<jumlahsiswa; i++){
                    if(nilai[i] >= 70) {
                        cout<<nama[i]<<" : LULUS!!"<<endl;
                    } else{
                        cout<<nama[i]<<" :Tidak lulus "<<endl;
                    }
                }
                break;
            case 4: 
                cout<<"Keluar dari program \n";
                break;

                default:
                cout<<"Pilihan tidak valid!! \n";
                
        }
    }
    while(pilihan !=4);
    return 0;
}