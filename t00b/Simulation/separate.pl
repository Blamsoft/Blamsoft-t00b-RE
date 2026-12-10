# Copyright 2012 Blamsoft, Inc.

use strict;
use warnings;
use File::Find;
use constant true => 1;
use constant false => 0;
use constant version => "1.0.0";

if ($ARGV[0] and $ARGV[0] eq "-v") {
    print "Version: ".version."\n";
    exit(0);
}

my @files = ();

unless ($ARGV[0] and $ARGV[0] eq "-ls") {
	print("Collecting...\n");
}
opendir(DOT, ".") or die "Can't open my own dir!\n";
my @dot = readdir(DOT);
foreach my $file (@dot) {
	if ($file =~ /0\.h$/) {
		push @files, $file;
	}
}
closedir(DOT);
foreach my $file (@files) {
	print $file."\n";
}

foreach my $file (@files) {
	my @Ua;
	my @Uk;
	open (MYFILE, $file);
	my $top = true;
	my $skip = false;
	foreach my $line (<MYFILE>) {
		if ($top) {
			push @Ua, $line;
		}
		else {
			push @Uk, $line;
		}
		if ($line eq "\n") {
			$top = false;
		}
	}
	close MYFILE;
	open (MYFILE, ">Ua_$file");
	foreach my $line (@Ua) {
		print MYFILE $line;
	}
	close MYFILE;
	open (MYFILE, ">Uk_$file");
	foreach my $line (@Uk) {
		print MYFILE $line;
	}
	close MYFILE;
}
	
