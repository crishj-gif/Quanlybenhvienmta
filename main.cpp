#include <iostream>
#include "Hospital.h"

using namespace std;

void showMenu() {
    cout << "\n=========================================\n";
    cout << "      HE THONG QUAN LY BENH VIEN\n";
    cout << "=========================================\n";
    cout << "1. Quan ly Bac si\n";
    cout << "2. Quan ly Benh nhan\n";
    cout << "3. Quan ly Phong kham\n";
    cout << "4. Dat lich kham (Booking)\n";
    cout << "5. Xem lich kham\n";
    cout << "0. Thoat\n";
    cout << "=========================================\n";
}

int main() {
    Hospital hospital;
    
    // Load du lieu tu file khi khoi dong
    cout << "Dang tai du lieu...\n";
    hospital.loadAllFiles();

    int choice;
    do {
        showMenu();
        cout << "Chon chuc nang: ";
        cin >> choice;
        
        switch(choice) {
            case 1: {
                int sub1;
                cout << "\n--- QUAN LY BAC SI ---\n";
                cout << "1. Xem DS Bac si\n";
                cout << "2. Them Bac si\n";
                cout << "3. Xoa Bac si\n"; // Them tuy chon
                cout << "0. Quay lai\n";
                cout << "Chon: "; cin >> sub1;
                
                if(sub1 == 1) hospital.showDoctors();
                else if(sub1 == 2) hospital.addDoctor();
                else if(sub1 == 3) {
                    string id;
                    cout << "Nhap ID Bac si can xoa: "; cin >> id;
                    hospital.deleteDoctor(id);
                }
                break;
            }
            case 2: {
                int sub2;
                cout << "\n--- QUAN LY BENH NHAN ---\n";
                cout << "1. Xem DS Benh nhan\n";
                cout << "2. Them Benh nhan\n";
                cout << "3. Xoa Benh nhan\n"; // Them tuy chon
                cout << "0. Quay lai\n";
                cout << "Chon: "; cin >> sub2;
                
                if(sub2 == 1) hospital.showPatients();
                else if(sub2 == 2) hospital.addPatient();
                else if(sub2 == 3) {
                    string id;
                    cout << "Nhap ID Benh nhan can xoa: "; cin >> id;
                    hospital.deletePatient(id);
                }
                break;
            }
            case 3:
                hospital.showRooms();
                break;
            case 4:
                hospital.bookAppointment();
                break;
            case 5:
                hospital.showSchedules();
                break;
            case 0:
                cout << "Dang luu du lieu va thoat...\n";
                hospital.saveAllFiles();
                break;
            default:
                cout << "Lua chon sai! Vui long chon lai.\n";
        }
    } while(choice != 0);
    return 0;
}