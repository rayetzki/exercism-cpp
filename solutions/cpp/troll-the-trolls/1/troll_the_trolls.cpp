namespace hellmath {
    enum AccountStatus {
        mod,
        user,
        guest,
        troll
    };
    
    enum Action {
        read,
        write,
        remove
    };

    bool display_post(AccountStatus poster, AccountStatus viewer) {
        if (poster == AccountStatus::troll) {
            return poster == viewer; 
        }

        return true;
    };

    bool permission_check(Action permission, AccountStatus accountStatus) {
        if (accountStatus == AccountStatus::guest && permission != Action::read) {
            return false;
        }

        if (accountStatus == AccountStatus::user || accountStatus == AccountStatus::troll) {
            return permission != Action::remove;
        }

        return true;
    };

    bool valid_player_combination(AccountStatus player1, AccountStatus player2) {
        if (player1 == AccountStatus::guest || player2 == AccountStatus::guest) {
            return false;
        }

        if (player1 == AccountStatus::troll || player2 == AccountStatus::troll) {
            return player1 == player2;
        }

        return true;
    };

    bool has_priority(AccountStatus user1, AccountStatus user2) {
        return static_cast<int>(user1) < static_cast<int>(user2);
    }
}  // namespace hellmath
