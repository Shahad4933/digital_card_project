// Feature 1: Business card creation added
// ============================================================
// LDCW6123 - Fundamentals of Digital Competence for Programmer
// Group Project - Part 2: Interactive Program
// Title   : Digital Business Card Manager
// Topic   : Innovation Life Cycle - Digital Business Cards
// Student : Hejazi Shahad | ID: 251UT250KF
// MMU     : Multimedia University | Trimester 2610
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ---- Struct to hold card data ----
struct BusinessCard {
    string name;
    string title;
    string email;
    string phone;
    string github;
    string linkedin;
};

// ---- Function Prototypes ----
void displayWelcome();
void displayMenu();
BusinessCard createCard();
void recommendCardType();
void shareCard(BusinessCard card);

// ============================================================
int main() {
    int choice;
    BusinessCard myCard;
    bool cardCreated = false;

    displayWelcome();

    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        // SWITCH STATEMENT - Main Menu Navigation
        switch (choice) {
            case 1:
                myCard = createCard();
                cardCreated = true;
                break;

            case 2:
                recommendCardType();
                break;

            case 3:
                // IF/ELSE - Check if card exists before sharing
                if (!cardCreated) {
                    cout << "\n [!] No card found. Please create your card first (Option 1).\n" << endl;
                } else {
                    shareCard(myCard);
                }
                break;

            case 4:
                cout << "\n Thank you for using Digital Card Manager!" << endl;
                cout << " Hejazi Shahad | 251UT250KF | MMU 2610\n" << endl;
                break;

            default:
                cout << "\n [!] Invalid choice. Please enter 1-4.\n" << endl;
        }

    } while (choice != 4);

    return 0;
}

// ============================================================
void displayWelcome() {
    cout << "============================================================" << endl;
    cout << "       DIGITAL BUSINESS CARD MANAGER                       " << endl;
    cout << "       Innovation Life Cycle - Christensen's Model          " << endl;
    cout << "       LDCW6123 | MMU | Trimester 2610                     " << endl;
    cout << "============================================================" << endl;
    cout << endl;
}

// ============================================================
void displayMenu() {
    cout << "------------------------------------------------------------" << endl;
    cout << "  MAIN MENU" << endl;
    cout << "------------------------------------------------------------" << endl;
    cout << "  [1] Create Your Digital Business Card" << endl;
    cout << "  [2] Get Card Type Recommendation" << endl;
    cout << "  [3] Share Your Card" << endl;
    cout << "  [4] Exit" << endl;
    cout << "------------------------------------------------------------" << endl;
}

// ============================================================
// FEATURE 1 - Create Digital Business Card
// Uses: IF/ELSE for input validation
// ============================================================
BusinessCard createCard() {
    BusinessCard card;

    cout << "\n============================================================" << endl;
    cout << "  CREATE YOUR DIGITAL BUSINESS CARD" << endl;
    cout << "============================================================" << endl;

    cout << " Full Name  : ";
    getline(cin, card.name);

    cout << " Job Title  : ";
    getline(cin, card.title);

    cout << " Email      : ";
    getline(cin, card.email);

    cout << " Phone      : ";
    getline(cin, card.phone);

    cout << " GitHub URL : ";
    getline(cin, card.github);

    cout << " LinkedIn   : ";
    getline(cin, card.linkedin);

    // IF/ELSE - Validate no field is empty
    if (card.name.empty() || card.title.empty() || card.email.empty() ||
        card.phone.empty() || card.github.empty() || card.linkedin.empty()) {
        cout << "\n [ERROR] All fields are required. Card not created.\n" << endl;
        return card;
    }

    // IF/ELSE - Validate email contains '@'
    if (card.email.find('@') == string::npos) {
        cout << "\n [ERROR] Invalid email format. Please include '@'.\n" << endl;
        return card;
    }

    // IF/ELSE - Validate phone length
    if (card.phone.length() < 7) {
        cout << "\n [ERROR] Phone number too short. Please enter a valid number.\n" << endl;
        return card;
    }

    // All valid - display the card
    cout << "\n============================================================" << endl;
    cout << "           YOUR DIGITAL BUSINESS CARD                      " << endl;
    cout << "============================================================" << endl;
    cout << "  Name     : " << card.name     << endl;
    cout << "  Title    : " << card.title    << endl;
    cout << "  Email    : " << card.email    << endl;
    cout << "  Phone    : " << card.phone    << endl;
    cout << "  GitHub   : " << card.github   << endl;
    cout << "  LinkedIn : " << card.linkedin << endl;
    cout << "============================================================" << endl;
    cout << "  [Card created successfully!]" << endl;
    cout << "============================================================\n" << endl;

    return card;
}

// ============================================================
// FEATURE 2 - Recommend Card Type
// Uses: SWITCH for profession + IF/ELSE for extra tip
// ============================================================
void recommendCardType() {
    int profChoice;

    cout << "\n============================================================" << endl;
    cout << "  CARD TYPE RECOMMENDATION SYSTEM" << endl;
    cout << "  Based on Christensen's Innovation Stages" << endl;
    cout << "============================================================" << endl;
    cout << "  Select your profession type:" << endl;
    cout << "  [1] Tech / IT Professional" << endl;
    cout << "  [2] Business Executive / Corporate" << endl;
    cout << "  [3] Creative / Freelancer" << endl;
    cout << "  [4] Student / Fresh Graduate" << endl;
    cout << "------------------------------------------------------------" << endl;
    cout << "  Enter choice: ";
    cin >> profChoice;
    cin.ignore();

    // SWITCH - Match profession to card recommendation
    switch (profChoice) {
        case 1:
            cout << "\n  Profession : Tech / IT Professional" << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  RECOMMENDED : NFC Smart Card (Stage 3 - Sustaining)" << endl;
            cout << "  WHY?        : Tech users value tap-to-share speed," << endl;
            cout << "                real-time profile updates, and CRM sync." << endl;
            cout << "  EXAMPLES    : Popl, HiHello, Mobilo" << endl;
            break;

        case 2:
            cout << "\n  Profession : Business Executive / Corporate" << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  RECOMMENDED : Premium NFC Metal Card (Stage 4 - Disruption)" << endl;
            cout << "  WHY?        : Executives need a professional impression" << endl;
            cout << "                with analytics and enterprise integration." << endl;
            cout << "  EXAMPLES    : Linq, Dot Card, Blinq" << endl;
            break;

        case 3:
            cout << "\n  Profession : Creative / Freelancer" << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  RECOMMENDED : QR Code Card + Linktree (Stage 2 - Low-End)" << endl;
            cout << "  WHY?        : Budget-friendly, easy to customise," << endl;
            cout << "                links to portfolio, social media, and shop." << endl;
            cout << "  EXAMPLES    : Linktree, Beacons, Bio.link" << endl;
            break;

        case 4:
            cout << "\n  Profession : Student / Fresh Graduate" << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  RECOMMENDED : Free Digital Card via QR (Stage 2 - Low-End)" << endl;
            cout << "  WHY?        : Zero cost, shareable via WhatsApp/email," << endl;
            cout << "                easy to build with free tools online." << endl;
            cout << "  EXAMPLES    : HiHello Free, Canva QR, LinkedIn QR" << endl;
            break;

        default:
            cout << "\n  [!] Invalid choice. Please select 1-4.\n" << endl;
            return;
    }

    // IF/ELSE - Extra tip based on stage
    if (profChoice == 1 || profChoice == 2) {
        cout << "\n  TIP : You are in the HIGH disruption zone (Stage 3-4)." << endl;
        cout << "        Consider integrating your card with a CRM system." << endl;
    } else {
        cout << "\n  TIP : You are in the ENTRY disruption zone (Stage 2)." << endl;
        cout << "        A QR code is a great first step - upgrade when ready!" << endl;
    }

    cout << "============================================================\n" << endl;
}

// ============================================================
// FEATURE 3 - Share Your Card (Share Mode)
// Uses: SWITCH for sharing method simulation
// ============================================================
void shareCard(BusinessCard card) {
    int shareChoice;

    cout << "\n============================================================" << endl;
    cout << "  SHARE YOUR DIGITAL BUSINESS CARD" << endl;
    cout << "  Choose your sharing method:" << endl;
    cout << "============================================================" << endl;
    cout << "  [1] QR Code Sharing  (Stage 2 - Low-End Disruption)" << endl;
    cout << "  [2] NFC Tap Sharing  (Stage 3 - Sustaining Innovation)" << endl;
    cout << "  [3] Email Card       (Stage 4 - Market Disruption)" << endl;
    cout << "------------------------------------------------------------" << endl;
    cout << "  Enter choice: ";
    cin >> shareChoice;
    cin.ignore();

    // SWITCH - Simulate each sharing method
    switch (shareChoice) {
        case 1:
            cout << "\n  [ QR CODE SHARING - Stage 2 ]" << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  Generating QR Code for: " << card.name << endl;
            cout << "  Encoded Data:" << endl;
            cout << "    > Name     : " << card.name     << endl;
            cout << "    > Title    : " << card.title    << endl;
            cout << "    > Email    : " << card.email    << endl;
            cout << "    > GitHub   : " << card.github   << endl;
            cout << "    > LinkedIn : " << card.linkedin << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  STATUS : QR Code ready! Scan to view digital profile." << endl;

            // IF/ELSE - Check if GitHub/LinkedIn are filled for QR
            if (card.github.empty() || card.linkedin.empty()) {
                cout << "  WARNING: Add GitHub & LinkedIn for a complete profile!" << endl;
            } else {
                cout << "  Your social links are included in the QR code." << endl;
            }
            break;

        case 2:
            cout << "\n  [ NFC TAP SHARING - Stage 3 ]" << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  Simulating NFC tap for: " << card.name << endl;
            cout << "  Hold NFC card near device..." << endl;
            cout << "  ..." << endl;
            cout << "  CONNECTED! Transferring profile data:" << endl;
            cout << "    > Name     : " << card.name     << endl;
            cout << "    > Title    : " << card.title    << endl;
            cout << "    > Phone    : " << card.phone    << endl;
            cout << "    > Email    : " << card.email    << endl;
            cout << "    > GitHub   : " << card.github   << endl;
            cout << "    > LinkedIn : " << card.linkedin << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  STATUS : Profile shared instantly via NFC tap!" << endl;

            // IF/ELSE - NFC advantage message
            if (card.phone.length() >= 10) {
                cout << "  TIP : Your phone number is valid for NFC contact save." << endl;
            } else {
                cout << "  TIP : Consider adding a full phone number for NFC cards." << endl;
            }
            break;

        case 3:
            cout << "\n  [ EMAIL CARD SHARING - Stage 4 ]" << endl;
            cout << "------------------------------------------------------------" << endl;
            cout << "  Preparing email for: " << card.name << endl;
            cout << "  Sending to         : " << card.email << endl;
            cout << "  ..." << endl;
            cout << "  EMAIL PREVIEW:" << endl;
            cout << "  ------------------------------------------------------" << endl;
            cout << "  Subject : Digital Business Card from " << card.name << endl;
            cout << "  Body    :" << endl;
            cout << "    Hi! Here is my digital business card:" << endl;
            cout << "    Name     : " << card.name     << endl;
            cout << "    Title    : " << card.title    << endl;
            cout << "    Email    : " << card.email    << endl;
            cout << "    Phone    : " << card.phone    << endl;
            cout << "    GitHub   : " << card.github   << endl;
            cout << "    LinkedIn : " << card.linkedin << endl;
            cout << "  ------------------------------------------------------" << endl;
            cout << "  STATUS : Email card sent successfully!" << endl;

            // IF/ELSE - Eco message for Stage 4
            cout << "\n  ECO IMPACT : No paper used. No waste generated." << endl;
            cout << "               This is Stage 4 disruption in action!" << endl;
            break;

        default:
            cout << "\n  [!] Invalid choice. Please select 1-3.\n" << endl;
            return;
    }

    cout << "============================================================\n" << endl;
}
