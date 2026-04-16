#!/bin/sh

set -u

detect_locale() {
    printf '%s' "${LC_ALL:-${LC_MESSAGES:-${LANG:-en}}}"
}

success_message() {
    case "$1" in
        vi*) printf '%s\n' "LanguagePack da duoc cai dat thanh cong." ;;
        es*) printf '%s\n' "LanguagePack se instalo correctamente." ;;
        fr*) printf '%s\n' "LanguagePack a ete installe avec succes." ;;
        de*) printf '%s\n' "LanguagePack wurde erfolgreich installiert." ;;
        pt*) printf '%s\n' "LanguagePack foi instalado com sucesso." ;;
        ja*) printf '%s\n' "LanguagePack のインストールが完了しました。" ;;
        ko*) printf '%s\n' "LanguagePack 설치가 완료되었습니다." ;;
        zh_CN*|zh_SG*) printf '%s\n' "LanguagePack 安装成功。" ;;
        zh_TW*|zh_HK*) printf '%s\n' "LanguagePack 安裝成功。" ;;
        ar*) printf '%s\n' "تم تثبيت LanguagePack بنجاح." ;;
        hi*) printf '%s\n' "LanguagePack safaltaapoorvak install ho gaya." ;;
        bn*) printf '%s\n' "LanguagePack sofolvabe install hoyeche." ;;
        ru*) printf '%s\n' "LanguagePack успешно установлен." ;;
        tr*) printf '%s\n' "LanguagePack basariyla yuklendi." ;;
        id*) printf '%s\n' "LanguagePack berhasil dipasang." ;;
        ms*) printf '%s\n' "LanguagePack berjaya dipasang." ;;
        th*) printf '%s\n' "ติดตั้ง LanguagePack สำเร็จ" ;;
        pl*) printf '%s\n' "LanguagePack zostal pomyslnie zainstalowany." ;;
        nl*) printf '%s\n' "LanguagePack is succesvol geinstalleerd." ;;
        uk*) printf '%s\n' "LanguagePack успішно встановлено." ;;
        ro*) printf '%s\n' "LanguagePack a fost instalat cu succes." ;;
        cs*) printf '%s\n' "LanguagePack byl uspesne nainstalovan." ;;
        hu*) printf '%s\n' "A LanguagePack sikeresen telepitve lett." ;;
        el*) printf '%s\n' "Το LanguagePack εγκαταστάθηκε με επιτυχία." ;;
        he*) printf '%s\n' "LanguagePack הותקן בהצלחה." ;;
        ur*) printf '%s\n' "LanguagePack kamyabi se install ho gaya." ;;
        *) printf '%s\n' "LanguagePack installed successfully." ;;
    esac
}

run_install() {
    if "$@"; then
        success_message "$(detect_locale)"
        return 0
    fi
    return 1
}

printf '%s\n' "Installing LanguagePack..."

if command -v pip >/dev/null 2>&1; then
    run_install pip install languagepack && exit 0
fi

if command -v pip3 >/dev/null 2>&1; then
    run_install pip3 install languagepack && exit 0
fi

if command -v python3 >/dev/null 2>&1 && python3 -m pip --version >/dev/null 2>&1; then
    run_install python3 -m pip install languagepack && exit 0
fi

if command -v python >/dev/null 2>&1 && python -m pip --version >/dev/null 2>&1; then
    run_install python -m pip install languagepack && exit 0
fi

printf '%s\n' "Python 3 with pip is required. Install Python first, then rerun this installer." >&2
exit 1
