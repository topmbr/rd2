#include <stdio.h>
#include <stdlib.h
// 1. Funkcia is_white()
int is_white(const char c) {
    if (c == ' ' || c == '\t' || c == '\n') {
        return 1;
    }
    return 0;
}
// 2. Funkcia change_whites()
void change_whites(char string[]) {
    if (string == NULL) return; // 

    for (int i = 0; string[i] != '\0'; i++) {
        if (string[i] == ' ' || string[i] == '\n') {
            string[i] = '.';
        }
    }
}
// 3. Funkcia guess_eval()
int guess_eval(const int guess, const int my_number) {
    if (guess == my_number) {
        return 1; // 
    } else if (my_number > guess) {
        return 2; // 
    } else {
        return 0; // 
    }
}

// 4. Funkcia leap_year()
int leap_year(const int year) {
    // Ak je rok menej ako 1 alebo viac ako 4444, vráti -1
    if (year < 1 || year > 4444) {
        return -1;
    }
    
   if (year % 400 == 0) {
        return 1;  // priestupný
    } else if (year % 100 == 0) {
        return 0;  // nie je priestupný
    } else if (year % 4 == 0) {
        return 1;  // priestupný
    } else {
        return 0;  // nie je priestupný
    }
}

// 5. Funkcia count_positives()
int count_positives(const int size, const int array[]) {
    if (array == NULL) return -1; // 

    int count = 0;
    for (int i = 0; i < size; i++) {
        if (array[i] > 0) {
            count++;
        }
    }
    return count;
}

// 6. Funkcia count_whites()
int count_whites(const char string[]) {
    if (string == NULL) return -1; // 

    int count = 0;
    for (int i = 0; string[i] != '\0'; i++) {
        if (string[i] == ' ' || string[i] == '\t' || string[i] == '\n') { // 
            count++;
        }
    }
    return count;
}

// 7. Funkcia direction_correction()
int direction_correction(const int degree) {
    // Neplatné ak záporné alebo nie je násobkom 90
    if (degree < 0 || degree % 90 != 0) {
        return -1;
    }
    return degree % 360; // Úprava stupňov (napr. 360->0)
}

// 8. Funkcia all_positives()
int all_positives(const int size, const int array[]) {
    if (array == NULL) return -1; // 

    for (int i = 0; i < size; i++) {
        if (array[i] <= 0) {
            return 0; // 
        }
    }
    return 1; // 
}

// 9. Funkcia last_positive()
int last_positive(const int size, const int array[]) {
    if (array == NULL) return -1; // 

    // Prechádzame od konca poľa
    for (int i = size - 1; i >= 0; i--) {
        if (array[i] > 0) {
            return array[i]; // 
        }
    }
    return -1; // Ak neobsahuje kladné čísla
}

// 10. Funkcia binary_num()
int binary_num(const int num) {
    if (num < -1000 || num > 1000) {
        return -1; // 
    }
    if (num == 0 || num == 1) {
        return 1; // 
    }
    return 0; // 
}

// 11. Funkcia swap_sign()
void swap_sign(const int size, int array[]) {
    if (array == NULL) return; // 

    for (int i = 0; i < size; i++) {
        array[i] = -array[i]; // Otočí znamienka
    }
}

// 12. Funkcia div_by_3()
int div_by_3(const int num) {
    if (num % 3 == 0) {
        return 1; // 
    }
    return 0;
}

// 13. Funkcia same_case()
int same_case(const char a, const char b) {
    // Definujeme si priamo tu, čo je veľké a čo malé písmeno podľa ASCII
    int a_is_upper = (a >= 'A' && a <= 'Z');
    int a_is_lower = (a >= 'a' && a <= 'z');
    int b_is_upper = (b >= 'A' && b <= 'Z');
    int b_is_lower = (b >= 'a' && b <= 'z');

    // Ak niektorý znak nie je písmeno, vráti -1
    if (!(a_is_upper || a_is_lower) || !(b_is_upper || b_is_lower)) {
        return -1;
    }

    // Ak sú oba malé ALEBO oba veľké
    if ((a_is_upper && b_is_upper) || (a_is_lower && b_is_lower)) {
        return 1;
    }
    
    // Ak je jeden veľký a druhý malý
    return 0;
}
///
//int same_case(const char a, const char b) {
    // Ak aspoň jeden znak nie je písmeno, vráti -1
//    if (!isalpha(a) || !isalpha(b)) {
//        return -1;
//    }
    
    // Ak sú obidva malé písmená alebo obidva veľké písmená
//    if ((islower(a) && islower(b)) || (isupper(a) && isupper(b))) {
//        return 1;
//    }
    
//    return 0;
//}

// 14. Funkcia find_first_A()
int find_first_A(const char string[]) {
    if (string == NULL) return -1; // 

    for (int i = 0; string[i] != '\0'; i++) {
        if (string[i] == 'a' || string[i] == 'A') { // Nezáleží na veľkosti
            return i; // Vráti index
        }
    }
    return -1; // 
}

// 15. Funkcia string_to_upper()
void string_to_upper(char string[]) {
    if (string == NULL) return; // 

    for (int i = 0; string[i] != '\0'; i++) {
        if (string[i] >= 'a' && string[i] <= 'z') {
            string[i] = string[i] - 32; // Zmení malé na veľké (ASCII posun)
        }
    }
}
