FROM archlinux:latest

RUN sed -i 's/^#Server/Server/g;s/^Server = .*/Server = https:\/\/mirrors.tuna.tsinghua.edu.cn\/archlinux\/$repo\/os\/$arch/' /etc/pacman.d/mirrorlist


RUN pacman -Syu --noconfirm \
    && pacman -S --noconfirm base-devel cmake unzip git


WORKDIR /workspace

COPY clips_core_source_642.zip instantclient-basic-linux.x64-23.26.0.0.0.zip paradiseo-3.1.3.zip ./

RUN unzip clips_core_source_642.zip \
   && unzip instantclient-basic-linux.x64-23.26.0.0.0.zip \
   && unzip paradiseo-3.1.3.zip

CMD ["bash"]
